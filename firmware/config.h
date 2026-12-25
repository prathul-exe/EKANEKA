#ifndef EKANEKA_CONFIG_H
#define EKANEKA_CONFIG_H

#include <Arduino.h>

// Serial communication
constexpr uint32_t SERIAL_BAUD_RATE = 115200;

// ESP32-C3 GPIO pin assignments (update to match hardware/wiring)
constexpr uint8_t IR_TX_PIN = 4;
constexpr uint8_t IR_RX_PIN = 5;
constexpr uint8_t ENV_SENSOR_PIN = 6;
constexpr uint8_t PIR_SENSOR_PIN = 7;
constexpr uint8_t LDR_SENSOR_PIN = 0;  // ADC1_CH0 on ESP32-C3
constexpr uint8_t STATUS_LED_PIN = 8;

// Module update intervals (milliseconds)
constexpr uint32_t SENSOR_POLL_INTERVAL_MS = 2000;
constexpr uint32_t AUTOMATION_TICK_MS = 1000;
constexpr uint32_t SCHEDULER_TICK_MS = 1000;

#endif  // EKANEKA_CONFIG_H
