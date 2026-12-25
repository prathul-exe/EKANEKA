#include "automation.h"
#include "config.h"

AutomationEngine::AutomationEngine(IRController& irController)
    : _irController(irController),
      _enabled(true),
      _lastTickMs(0) {}

void AutomationEngine::begin() {
    // TODO: Load saved automation rules from NVS / Preferences
}

void AutomationEngine::update(const SensorData& data) {
    if (!_enabled) {
        return;
    }

    const uint32_t now = millis();
    if (now - _lastTickMs < AUTOMATION_TICK_MS) {
        return;
    }
    _lastTickMs = now;

    (void)data;
    // TODO: Evaluate adaptive rules against sensor readings and trigger IR actions
}

void AutomationEngine::setEnabled(bool enabled) {
    _enabled = enabled;
}

bool AutomationEngine::isEnabled() const {
    return _enabled;
}
