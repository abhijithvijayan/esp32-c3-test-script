#include <Arduino.h>

// Most compact ESP32-C3 boards (SuperMini style) have the onboard LED on
// GPIO8, and it is usually active-LOW (LOW = on). If your board's LED is
// on a different pin, change LED_PIN accordingly.
constexpr uint8_t LED_PIN = 8;

void setup() {
    Serial.begin(115200);
    delay(2000);  // give USB CDC a moment to enumerate so early prints aren't lost

    pinMode(LED_PIN, OUTPUT);

    Serial.println();
    Serial.println("=== ESP32-C3 is alive! ===");
    Serial.printf("Chip model:    %s\n", ESP.getChipModel());
    Serial.printf("Chip revision: %d\n", ESP.getChipRevision());
    Serial.printf("CPU freq:      %lu MHz\n", ESP.getCpuFreqMHz());
    Serial.printf("Flash size:    %lu MB\n", ESP.getFlashChipSize() / (1024 * 1024));
    Serial.printf("Free heap:     %lu bytes\n", ESP.getFreeHeap());
}

void loop() {
    static uint32_t counter = 0;

    digitalWrite(LED_PIN, LOW);   // LED on (active-low)
    Serial.printf("[%lu] LED ON\n", counter);
    delay(500);

    digitalWrite(LED_PIN, HIGH);  // LED off
    Serial.printf("[%lu] LED OFF\n", counter);
    delay(500);

    counter++;
}
