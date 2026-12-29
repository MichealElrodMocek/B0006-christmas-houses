const int Enable = 4;
const int INA3 = 6;
const int INA4 = 5;
const int PotPin = A0;
int i = 0;

void setup() {
  pinMode(Enable, OUTPUT);
  pinMode(INA3, OUTPUT);
  pinMode(INA4, OUTPUT);
  pinMode(PotPin, INPUT);
  digitalWrite(Enable,HIGH);
  
}

void loop() {
  int Frequency = analogRead(PotPin);
//  int Amplitude = 255*sin((i*3.14159)/180);//(i*3.1459)/(180*Frequency)
//  if(Amplitude >= 0){
//    digitalWrite(INA4, HIGH);
//    digitalWrite(INA3, LOW);
//    }
//  else{
//    digitalWrite(INA4, LOW);
//    digitalWrite(INA3, HIGH);
//    }
//  analogWrite(Enable, abs(Amplitude));
  int Step = 2;
  digitalWrite(INA4, LOW);
  digitalWrite(INA3, HIGH);
  analogWrite(Enable, 255*.25);
  delay(Step);
  analogWrite(Enable, 255*.5);
  delay(Step);
  analogWrite(Enable, 255*.75);
  delay(Step);
  analogWrite(Enable, 255*1);
  delay(Step);
  analogWrite(Enable, 255*1);
  delay(Step);
  analogWrite(Enable, 255*.75);
  delay(Step);
  analogWrite(Enable, 255*.5);
  delay(Step);
  analogWrite(Enable, 255*.25);
  delay(Step);
  digitalWrite(INA4, HIGH);
  digitalWrite(INA3, LOW);
  analogWrite(Enable, 255*.25);
  delay(Step);
  analogWrite(Enable, 255*.5);
  delay(Step);
  analogWrite(Enable, 255*.75);
  delay(Step);
  analogWrite(Enable, 255*1);
  delay(Step);
  analogWrite(Enable, 255*.75);
  delay(Step);
  analogWrite(Enable, 255*.5);
  delay(Step);
  analogWrite(Enable, 255*.25);
  delay(Step);
  
}
