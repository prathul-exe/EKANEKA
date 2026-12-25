#ifndef EKANEKA_SCHEDULER_H
#define EKANEKA_SCHEDULER_H

#include <Arduino.h>
#include "ir_controller.h"

class Scheduler {
public:
    explicit Scheduler(IRController& irController);

    void begin();
    void update();

private:
    IRController& _irController;
    uint32_t _lastTickMs;
};

#endif  // EKANEKA_SCHEDULER_H
