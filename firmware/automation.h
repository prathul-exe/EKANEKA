#ifndef EKANEKA_AUTOMATION_H
#define EKANEKA_AUTOMATION_H

#include <Arduino.h>
#include "ir_controller.h"
#include "sensor_manager.h"

class AutomationEngine {
public:
    explicit AutomationEngine(IRController& irController);

    void begin();
    void update(const SensorData& data);
    void setEnabled(bool enabled);
    bool isEnabled() const;

private:
    IRController& _irController;
    bool _enabled;
    uint32_t _lastTickMs;
};

#endif  // EKANEKA_AUTOMATION_H
