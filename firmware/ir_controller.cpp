#include "ir_controller.h"

IRController::IRController(uint8_t txPin, uint8_t rxPin)
    : _txPin(txPin),
      _rxPin(rxPin),
      _signalAvailable(false),
      _lastCode(0) {}

void IRController::begin() {
    pinMode(_txPin, OUTPUT);
    digitalWrite(_txPin, LOW);
    pinMode(_rxPin, INPUT);
}

void IRController::update() {
    // TODO: Poll IR receiver or decode buffered frames
}

bool IRController::sendNEC(uint32_t code, uint8_t bits) {
    (void)code;
    (void)bits;
    // TODO: Implement IR transmission using RMT / IRremoteESP8266
    return false;
}

bool IRController::hasSignal() const {
    return _signalAvailable;
}

uint32_t IRController::readSignal() {
    _signalAvailable = false;
    return _lastCode;
}
