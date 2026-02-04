
const int buzzer1 = 8;
const int buzzer2 = 9;


int melody[] = {
  262, 295, 327, 349, 392, 437, 491, 523
};

int noteDuration = 400;

void setup() {
  pinMode(buzzer1, OUTPUT);
  pinMode(buzzer2, OUTPUT);
}


void loop() {
  for (int i = 0; i < 8; i++) {
    tone(buzzer1, melody[i], noteDuration);

    tone(buzzer2, melody[i] + 7, noteDuration); 

    delay(noteDuration * 1.3);
  }

  delay(1000);
}
