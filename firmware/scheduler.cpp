#include "scheduler.h"
#include "config.h"

Scheduler::Scheduler(IRController& irController)
    : _irController(irController),
      _lastTickMs(0) {}

void Scheduler::begin() {
    // TODO: Initialize time sync (NTP / RTC) and load scheduled tasks
}

void Scheduler::update() {
    const uint32_t now = millis();
    if (now - _lastTickMs < SCHEDULER_TICK_MS) {
        return;
    }
    _lastTickMs = now;

    // TODO: Check due schedules and dispatch IR commands via _irController
}
