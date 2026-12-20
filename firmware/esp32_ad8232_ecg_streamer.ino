/*
 * ESP32 Battery-Isolated AD8232 250Hz ECG Sampler with Lead-Off Detection
 * Open-Source Starter Firmware by Avesh Technologies (https://aveshtech.in)
 * Hardware Kit: https://aveshtech.in/projects/wireless-ecg-monitoring-system-cloud-dashboard/
 *
 * SAFETY: Run ONLY from an isolated LiPo battery when electrodes are attached.
 */

#define ECG_PIN 34
#define LO_PLUS 26
#define LO_MINUS 27

const unsigned long SAMPLE_INTERVAL_US = 4000; // 250 Hz clinical educational rate
unsigned long lastSampleUs = 0;

void setup() {
  Serial.begin(115200);
  analogReadResolution(12);
  pinMode(LO_PLUS, INPUT);
  pinMode(LO_MINUS, INPUT);
  Serial.println("Avesh Tech AD8232 250Hz ECG Streamer Ready (Open Serial Plotter).");
}

void loop() {
  if (micros() - lastSampleUs >= SAMPLE_INTERVAL_US) {
    lastSampleUs = micros();

    if (digitalRead(LO_PLUS) == HIGH || digitalRead(LO_MINUS) == HIGH) {
      Serial.println("0"); // Flatline indicator when electrode pad is detached
    } else {
      int ecgRaw = analogRead(ECG_PIN);
      Serial.println(ecgRaw);
    }
  }
}
