/**
 * @file    main.c
 * @brief   eng-lite demo application — sensor reading loop.
 *
 * Initialises the sensor module then prints filtered readings in a loop.
 * This is the "frame" of the building — it ties the components together.
 *
 * TEACHING: In a real AUTOSAR project this would be a cyclic Runnable
 * triggered by the RTE every 100 ms. The printf() calls would be replaced
 * by Com_SendSignal() or a diagnostic DID update.
 */

#include "sensor.h"
#include <stdio.h>

int main(void)
{
    /* Simulated raw ADC readings with an EMI spike at index 4.
     * Like a construction site where one batch of bricks arrives damaged —
     * the inspector (filter) must catch it. */
    static const float raw_samples[] = {
        100.0f, 102.0f, 101.0f,
        999.0f,  /* EMI spike — should be rejected */
        103.0f, 100.0f, 102.0f, 101.0f,
        100.0f, 99.0f,  101.0f, 100.0f
    };
    static const unsigned int num_samples =
        sizeof(raw_samples) / sizeof(raw_samples[0]);

    unsigned int i;

    printf("eng-lite sensor demo\n");
    printf("====================\n");

    sensor_init();

    for (i = 0u; i < num_samples; i++)
    {
        sensor_filter(raw_samples[i]);
        printf("  raw=%6.1f  filtered=%6.1f\n",
               (double)raw_samples[i], (double)sensor_read());
    }

    printf("====================\n");
    printf("Demo complete.  Check the filtered column — the 999.0 spike\n");
    printf("should NOT have corrupted the moving-average output.\n");

    return 0;
}
