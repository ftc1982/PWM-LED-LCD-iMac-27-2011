// PWM 13 kHz sul pin 9 - luminosità massima per imac 27" 2011
// collegare con resistenza 10k tra gnd e il pin 9..

void setup() {
  pinMode(9, OUTPUT);

  TCCR1A = _BV(COM1A1) | _BV(WGM11);
  TCCR1B = _BV(WGM13) | _BV(WGM12) | _BV(CS10);

  ICR1 = 1230;
  OCR1A = 1168;  // circa 95%
}

void loop() {
}