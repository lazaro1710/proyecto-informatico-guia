int led1 = 10;
int led2 = 9;
int buzzer = 8;

void setup()
{
  pinMode(led1, OUTPUT);
  pinMode(led2, OUTPUT);
  pinMode(buzzer, OUTPUT);
}

void loop()
{
  // LED 1 titila sin sonido
  for(int i = 0; i < 6; i++)
  {
    digitalWrite(led1, HIGH);
    digitalWrite(led2, LOW);
    digitalWrite(buzzer, LOW);

    delay(500);

    digitalWrite(led1, LOW);

    delay(500);
  }

  // LED 2 titila con sonido
  for(int i = 0; i < 6; i++)
  {
    digitalWrite(led2, HIGH);
    digitalWrite(led1, LOW);
    digitalWrite(buzzer, HIGH);

    delay(500);

    digitalWrite(led2, LOW);
    digitalWrite(buzzer, LOW);

    delay(500);
  }
}