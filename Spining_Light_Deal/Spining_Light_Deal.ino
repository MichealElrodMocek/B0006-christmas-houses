const int ServoPin = 2;
const int LEDPin = 3;
const int PotPin = A1;

void setup() { 
  pinMode( LEDPin, OUTPUT);
  pinMode( ServoPin, OUTPUT);
  pinMode( PotPin, INPUT);
  digitalWrite(LEDPin, HIGH);
  
}

void loop() {
  analogWrite(ServoPin, 205);
  
}
