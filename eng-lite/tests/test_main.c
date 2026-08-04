/**
 * @file    test_main.c
 * @brief   Minimal integration test — verifies the sensor application
 *          builds, links, and runs without crashing.
 *
 * TEACHING: This is a smoke test, not a full integration test.
 * In production this would be replaced by HIL tests that exercise
 * the compiled firmware binary on real hardware.
 */

#include "unity.h"
#include "sensor.h"

void setUp(void) {}
void tearDown(void) {}

/**
 * Integration smoke test: sensor_init + sensor_filter + sensor_read
 * in sequence should not crash and should return reasonable values.
 */
void test_full_pipeline_smoke(void)
{
    unsigned int i;
    sensor_init();
    for (i = 0u; i < 10u; i++)
    {
        sensor_filter((float)(i * 10u));
    }
    float val = sensor_read();
    /* After 10 samples filling a 5-sample window, value should be
     * within the input range — exact value depends on implementation */
    TEST_ASSERT_TRUE(val >= 0.0f);
    TEST_ASSERT_TRUE(val <= 100.0f);
}
