void setup() {
    pinMode(LED_BuiltIn, OUTPUT);
}

void loop() {
    digitalWrite(LED_BuiltIn, HIGH);
    delay(300);
    digitalWrite(LED_BuiltIn, LOW);
    delay(300);
}