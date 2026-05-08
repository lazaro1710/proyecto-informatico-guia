
void setup()
{
  pinMode(6 , OUTPUT);
  pinMode(5 , OUTPUT);
  pinMode(4 , OUTPUT);
  pinMode(3 , OUTPUT);
  pinMode(2 , OUTPUT);
}

void loop()
{
  digitalWrite(2, HIGH);
  digitalWrite(3, LOW);
   digitalWrite(5, HIGH);
  delay(5000);
   digitalWrite(2, LOW);
   digitalWrite(5, LOW);
   digitalWrite(3, HIGH);
   digitalWrite(6, HIGH);
  delay(1000);
   digitalWrite(4, HIGH);
   digitalWrite(3, LOW);
   digitalWrite(2, LOW);
   digitalWrite(5, LOW);
   digitalWrite(6, HIGH);
  delay(3000);
  digitalWrite(4, LOW);
  digitalWrite(3, HIGH);
  digitalWrite(6, HIGH);
  delay(2000);
  digitalWrite(6, LOW);
}