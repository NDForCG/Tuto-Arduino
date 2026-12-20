const byte PIN_BOUTON = 2;
const byte PIN_LED = 9;

bool ledAllumee = false;
bool avant = HIGH;

void setup() {
  pinMode(PIN_BOUTON, INPUT_PULLUP);
  pinMode(PIN_LED, OUTPUT);
}

void loop() {
  bool etat = digitalRead(PIN_BOUTON);
  if (avant == HIGH && etat == LOW) {
    ledAllumee = !ledAllumee;
    digitalWrite(PIN_LED, ledAllumee);
  }
  avant = etat;
  delay(20);
}
