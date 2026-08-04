/**
 * @file    sensor.h
 * @brief   Sensor reading module — public interface.
 *
 * This module simulates a filtered sensor reading pipeline typical of
 * automotive embedded firmware.  A moving-average filter rejects
 * electromagnetic interference (EMI) spikes — like a bricklayer discarding
 * a chipped brick before it enters the wall.
 *
 * TEACHING: In production, sensor_read() would call Adc_ReadGroup() from
 * the AUTOSAR MCAL layer. Here we use internal state for simplicity.
 */

#ifndef SENSOR_H
#define SENSOR_H

/**
 * @req SR-001: Sensor shall initialise all internal state to zero.
 */
void sensor_init(void);

/**
 * @brief  Feed a raw ADC sample into the moving-average filter.
 * @param  raw  Raw sensor reading (e.g. 0–1023 from a 10-bit ADC).
 *
 * @req SR-002: Filter shall reject samples that deviate from the current
 *              moving average by more than 50 %.
 */
void sensor_filter(float raw);

/**
 * @brief  Return the current filtered sensor value.
 * @return Filtered value after moving-average processing.
 *
 * @req SR-003: sensor_read shall never return a value influenced by a
 *              rejected spike.
 */
float sensor_read(void);

#endif /* SENSOR_H */
