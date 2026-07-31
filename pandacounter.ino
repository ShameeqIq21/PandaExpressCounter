int BUT1 = D1;
int BUT2 = D2;
int BUT3 = D3;

int LED1 = D4;
int LED2 = D5;
int LED3 = D6;

void sequence(int x) {
  if(x == 1) {
    digitalWrite(LED1, HIGH);
  } else if(x ==2) {
    digitalWrite(LED1, LOW);
    digitalWrite(LED3, HIGH);
  } else if(x == 3) {
    digitalWrite(LED1, HIGH);
    digitalWrite(LED3, HIGH);
  } else if(x==4) {
    digitalWrite(LED1, LOW);
    digitalWrite(LED3, LOW);
    digitalWrite(LED2, HIGH);
  } else if(x==5) {
    digitalWrite(LED1, HIGH);
    digitalWrite(LED3, LOW);
    digitalWrite(LED2, HIGH);
  } else if(x==6) {
    digitalWrite(LED1, LOW);
    digitalWrite(LED3, HIGH);
    digitalWrite(LED2, HIGH);
  } else if(x==7) {
    digitalWrite(LED1, HIGH);
    digitalWrite(LED3, HIGH);
    digitalWrite(LED2, HIGH);
  } else if(x==8) {
    digitalWrite(LED1, LOW);
    digitalWrite(LED3, LOW);
    digitalWrite(LED2, HIGH);
  }
}

void setup() {
  pinMode(BUT1, INPUT_PULLUP);
  pinMode(BUT2, INPUT_PULLUP);
  pinMode(BUT3, INPUT_PULLUP);

  pinMode(LED1, OUTPUT);
  pinMode(LED2, OUTPUT);
  pinMode(LED3, OUTPUT);

  long startTime = millis();
}

void loop() {
  long but1time;
  long but2time;

  int x = 0;

  while(x<=8) {
    if (digitalRead(BUT1)==HIGH) {
      x++;
    }

    if (digitalRead(BUT2)==HIGH) {
      x = 0;
    }

    sequence(x);
  }

  x = 0;  
}
