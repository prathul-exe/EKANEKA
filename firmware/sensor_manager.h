#ifndef EKANEKA_SENSOR_MANAGER_H
#define EKANEKA_SENSOR_MANAGER_H

#include <Arduino.h>

struct SensorData {
    float temperatureC = 0.0f;
    float humidityPct = 0.0f;
    uint16_t ambientLight = 0;
    bool motionDetected = false;
};

class SensorManager {
public:
    SensorManager(uint8_t envPin, uint8_t pirPin, uint8_t ldrPin);

    void begin();
    void update();
    const SensorData& getData() const;

private:
    uint8_t _envPin;
    uint8_t _pirPin;
    uint8_t _ldrPin;
    uint32_t _lastPollMs;
    SensorData _data;
};

#endif  // EKANEKA_SENSOR_MANAGER_H
