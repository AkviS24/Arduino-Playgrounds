// # Global eingebundene Variablen:
const int eingebauteLED = 13;
const int externeLED = 12;

// # Im setup werden beide LEDs als Ausgang definiert, so können sie im Lopp mit Ihrem Variablennamen angesprochen werden.
void setup() {
    pinMode(eingebauteLED, OUTPUT);
    pinMode(externeLED, OUTPUT);
}

// # Im Loop werden die beiden LEDs abwechselnd ein- und ausgeschaltet.
void loop() {
    digitalWrite(eingebauteLED, HIGH);
    digitalWrite(externeLED, LOW);
    delay(300);
    digitalWrite(eingebauteLED, LOW);
    digitalWrite(externeLED, HIGH);
    delay(300);
}