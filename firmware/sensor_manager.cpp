#include "sensor_manager.h"
#include "config.h"

SensorManager::SensorManager(uint8_t envPin, uint8_t pirPin, uint8_t ldrPin)
    : _envPin(envPin),
      _pirPin(pirPin),
      _ldrPin(ldrPin),
      _lastPollMs(0) {}

void SensorManager::begin() {
    pinMode(_envPin, INPUT);
    pinMode(_pirPin, INPUT);
    pinMode(_ldrPin, INPUT);
}

void SensorManager::update() {
    const uint32_t now = millis();
    if (now - _lastPollMs < SENSOR_POLL_INTERVAL_MS) {
        return;
    }
    _lastPollMs = now;

    _data.motionDetected = (digitalRead(_pirPin) == HIGH);
    _data.ambientLight = static_cast<uint16_t>(analogRead(_ldrPin));
    // TODO: Read temperature and humidity from environmental sensor
}

const SensorData& SensorManager::getData() const {
    return _data;
}
