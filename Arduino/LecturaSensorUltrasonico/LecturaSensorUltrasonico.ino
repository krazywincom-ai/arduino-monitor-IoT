const int Trigger = 2;
const int Echo = 3;


void setup() {
  Serial.begin(9600);
  pinMode(Trigger, OUTPUT);
  pinMode(Echo, INPUT);
  digitalWrite(Trigger, LOW);
}

void loop() {

  long t;
  long d;

  digitalWrite(Trigger, HIGH);
  delayMicroseconds(10);
  digitalWrite(Trigger, LOW);

  t = pulseIn(Echo, HIGH);
  d = t*0.03432/2; //0.3432km/s Speed Of Sound / uS

  Serial.println("Distancia: " + String(d) + "cm");
  delay(100);
}
