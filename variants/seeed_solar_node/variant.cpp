#include "variant.h"
#include "wiring_constants.h"
#include "wiring_digital.h"
#include "nrf.h"

extern "C" {
const uint32_t g_ADigitalPinMap[] = {
    2, 3, 28, 29, 4, 5, 43, 44, 45, 46, 47,
    15, 19, 33, 9, 10, 31, 35, 37, 14, 39,
    21, 25, 20, 24, 22, 23,
};

void initVariant() {
    pinMode(PIN_QSPI_CS, OUTPUT);
    digitalWrite(PIN_QSPI_CS, HIGH);
    pinMode(PIN_LED1, OUTPUT);
    digitalWrite(PIN_LED1, LOW);
    pinMode(PIN_LED2, OUTPUT);
    digitalWrite(PIN_LED2, LOW);
}
}
