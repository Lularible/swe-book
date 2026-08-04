/**
 * @file    sensor.c
 * @brief   Sensor reading module — implementation of a moving-average filter.
 *
 * Exposes a simple filtered-sensor API.  The moving-average window rejects
 * EMI spikes exceeding ±50 % of the current average.
 *
 * TEACHING: In production firmware this module would sit on top of the
 * AUTOSAR MCAL (Adc_ReadGroup) and use a circular buffer with DMA.
 * The algorithm here is deliberately kept to ~40 lines so the reader
 * can absorb the full logic in one sitting.
 */

#include "sensor.h"

#define FILTER_WINDOW   5u       /* Number of samples in moving-average window */
#define SPIKE_THRESHOLD 0.5f     /* 50 % deviation = spike rejection threshold */
#define SPIKE_ABS_MAX   500.0f   /* Absolute ceiling when baseline is ~0 */

static float s_buffer[FILTER_WINDOW]; /* Circular buffer of recent samples */
static unsigned int s_index;          /* Write position in circular buffer */
static unsigned int s_count;          /* How many valid samples have been stored */

/** @req SR-001: Sensor shall initialise all internal state to zero. */
void sensor_init(void)
{
    /* Requirement SR-001 — safety: zero-init avoids stale data feeding the
     * moving average after a warm reset (a common defect in production). */
    unsigned int i;
    for (i = 0u; i < FILTER_WINDOW; i++)
    {
        s_buffer[i] = 0.0f;
    }
    s_index = 0u;
    s_count = 0u;
}

/** @req SR-002: Filter shall reject samples that deviate from the current
 *               moving average by more than 50 %. */
void sensor_filter(float raw)
{
    float avg;
    float deviation;
    unsigned int i;

    /* Compute current average — only noisy if the window is not yet full,
     * but for a teaching example this is acceptable. */
    if (s_count == 0u)
    {
        /* First sample always accepted — building from an empty foundation */
        s_buffer[0] = raw;
        s_index = 1u;
        s_count = 1u;
        return;
    }

    avg = 0.0f;
    for (i = 0u; i < s_count; i++)
    {
        avg += s_buffer[i];
    }
    avg /= (float)s_count;

    /* Spike rejection — like a building inspector rejecting sub-standard
     * steel before it enters the load-bearing structure. */
    if (avg > 0.0f)
    {
        deviation = (raw > avg) ? (raw - avg) / avg : (avg - raw) / avg;
    }
    else
    {
        /* TEACHING: When the average is near zero there is no meaningful
         * relative baseline, so we cannot judge spikes by ratio.  Fall back
         * to an absolute ceiling from the sensor data sheet: readings far
         * above the plausible signal range are spikes, everything else is
         * accepted (so a 0 -> 10 V step wakes the filter instead of being
         * starved).  Production code would source this constant from the
         * sensor datasheet, not hard-code it. */
        deviation = (raw > SPIKE_ABS_MAX) ? 1.0f : 0.0f;
    }

    if (deviation > SPIKE_THRESHOLD)
    {
        /* Spike rejected — keep previous sample; do NOT advance the buffer.
         * This is the core safety behaviour: a rejected outlier must leave
         * no trace in the filtered output. (req SR-003) */
        return;
    }

    /* Normal sample — enter the moving-average window */
    s_buffer[s_index % FILTER_WINDOW] = raw;
    s_index++;
    if (s_count < FILTER_WINDOW)
    {
        s_count++;
    }
}

/** @req SR-003: sensor_read shall never return a value influenced by a
 *               rejected spike. */
float sensor_read(void)
{
    float sum;
    unsigned int i;

    if (s_count == 0u)
    {
        return 0.0f;
    }

    sum = 0.0f;
    for (i = 0u; i < s_count; i++)
    {
        sum += s_buffer[i];
    }
    return sum / (float)s_count;
}
