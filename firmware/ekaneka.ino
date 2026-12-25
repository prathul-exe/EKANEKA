#include "config.h"
#include "ir_controller.h"
#include "sensor_manager.h"
#include "automation.h"
#include "scheduler.h"

IRController irController(IR_TX_PIN, IR_RX_PIN);
SensorManager sensorManager(ENV_SENSOR_PIN, PIR_SENSOR_PIN, LDR_SENSOR_PIN);
AutomationEngine automationEngine(irController);
Scheduler scheduler(irController);

void setup() {
    Serial.begin(SERIAL_BAUD_RATE);
    pinMode(STATUS_LED_PIN, OUTPUT);
    digitalWrite(STATUS_LED_PIN, LOW);

    irController.begin();
    sensorManager.begin();
    automationEngine.begin();
    scheduler.begin();

    Serial.println("EKANEKA firmware initialized.");
}

void loop() {
    irController.update();
    sensorManager.update();
    automationEngine.update(sensorManager.getData());
    scheduler.update();
}
