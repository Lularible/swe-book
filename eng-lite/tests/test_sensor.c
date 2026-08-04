/**
 * @file    test_sensor.c
 * @brief   Unit tests for the sensor module (Unity + Ceedling).
 *
 * Each test validates one behavioural contract.  Together they form the
 * "load test" of the sensor module — if any fails, the module's foundation
 * is unsound.
 *
 * TEACHING: In production, setUp() would allocate test fixtures;
 * tearDown() would free them.  Here all state is static inside sensor.c,
 * so setUp/tearDown are minimal.
 */

#include "unity.h"
#include "sensor.h"

void setUp(void)
{
    /* Ensure clean state before every test */
    sensor_init();
}

void tearDown(void)
{
    /* No dynamic allocation to clean up */
}

/**
 * @covers SR-001
 * Verify that after init, sensor_read() returns 0.0 (no stale data).
 */
void test_init_returns_zero(void)
{
    float val = sensor_read();
    TEST_ASSERT_EQUAL_FLOAT(0.0f, val);
}

/**
 * @covers SR-002
 * Normal samples should produce a correct moving average.
 */
void test_filter_average_normal(void)
{
    unsigned int i;
    for (i = 0u; i < 5u; i++)
    {
        sensor_filter(10.0f);
    }
    float val = sensor_read();
    TEST_ASSERT_FLOAT_WITHIN(0.01f, 10.0f, val);
}

/**
 * @covers SR-002
 * A single spike amid normal samples must not corrupt the output.
 */
void test_filter_rejects_single_spike(void)
{
    sensor_filter(100.0f);
    sensor_filter(102.0f);
    sensor_filter(101.0f);
    sensor_filter(103.0f);
    sensor_filter(999.0f);  /* spike */
    float val = sensor_read();
    /* Average of first 4 samples is 101.5 — spike must not change it */
    TEST_ASSERT_FLOAT_WITHIN(1.0f, 101.5f, val);
}

/**
 * @covers SR-002
 * Consecutive spikes must all be rejected — the window must stay stable.
 */
void test_filter_rejects_consecutive_spikes(void)
{
    unsigned int i;
    for (i = 0u; i < 5u; i++)
    {
        sensor_filter(200.0f);
    }
    /* Window is now full of 200.0f */
    sensor_filter(500.0f);  /* spike — 150 % of 200 */
    sensor_filter(500.0f);  /* second spike */
    float val = sensor_read();
    TEST_ASSERT_FLOAT_WITHIN(0.01f, 200.0f, val);
}

/**
 * @covers SR-003
 * After rejecting a spike, the next call to sensor_read() must give the
 * same value the next normal sample would have produced without the spike.
 */
void test_read_clean_after_spike(void)
{
    unsigned int i;
    /* Fill with zeros */
    for (i = 0u; i < 5u; i++)
    {
        sensor_filter(0.0f);
    }
    float val_before = sensor_read();
    /* Inject spike */
    sensor_filter(1000.0f);
    float val_after_spike = sensor_read();
    TEST_ASSERT_EQUAL_FLOAT(val_before, val_after_spike);
}

/**
 * Boundary test: single sample → read should return it.
 */
void test_single_sample(void)
{
    sensor_filter(42.0f);
    float val = sensor_read();
    TEST_ASSERT_EQUAL_FLOAT(42.0f, val);
}

/**
 * Boundary test: step change (0→10) across the window.
 *
 * TEACHING: With a 50 % relative spike threshold, a large step is not
 * absorbed all at once — only the first 10 V sample enters the window,
 * the rest are rejected as outliers (deviation from the still-low mean
 * exceeds 50 %).  avg = 10 / 5 = 2.0.  This is the intended safety
 * behaviour: the filter damps sudden large excursions rather than
 * following them instantly.
 */
void test_step_change(void)
{
    unsigned int i;
    for (i = 0u; i < 5u; i++)
    {
        sensor_filter(0.0f);
    }
    for (i = 0u; i < 3u; i++)
    {
        sensor_filter(10.0f);
    }
    /* Only the first 10 enters the window: (1*10 + 4*0)/5 = 2.0 */
    float val = sensor_read();
    TEST_ASSERT_FLOAT_WITHIN(0.01f, 2.0f, val);
}
