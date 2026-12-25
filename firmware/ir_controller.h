#ifndef EKANEKA_IR_CONTROLLER_H
#define EKANEKA_IR_CONTROLLER_H

#include <Arduino.h>

class IRController {
public:
    IRController(uint8_t txPin, uint8_t rxPin);

    void begin();
    void update();
    bool sendNEC(uint32_t code, uint8_t bits = 32);
    bool hasSignal() const;
    uint32_t readSignal();

private:
    uint8_t _txPin;
    uint8_t _rxPin;
    bool _signalAvailable;
    uint32_t _lastCode;
};

#endif  // EKANEKA_IR_CONTROLLER_H
