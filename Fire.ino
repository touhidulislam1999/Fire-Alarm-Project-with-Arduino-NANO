int ldrPin = 2;
int fire = 3; // red
int no_fire = 4; // green

void setup() {
  Serial.begin(9600);
  pinMode(ldrPin, INPUT);
  pinMode(fire, OUTPUT);
  pinMode(no_fire, OUTPUT);
}

void loop() {
  int value = digitalRead(ldrPin); // HIGH or LOW
  Serial.println(value);

  if (value == LOW) { // FIRE
    Serial.println("FIRE");

    digitalWrite(no_fire, LOW);   // green OFF

    // red BLINK (toggle)
    digitalWrite(fire, HIGH);
    delay(150);
    digitalWrite(fire, LOW);
    delay(150);

  } else { // SAFE
    Serial.println("SAFE");

    digitalWrite(no_fire, HIGH);  // green ON
    digitalWrite(fire, LOW);     // red OFF (must be forced OFF)
    delay(200);                 // keep safe stable
  }
}

/*void loop() {
  int fire = digitalRead(flamePin);

  if (fire == LOW) { // Fire detected
    if (!fireState) { // Only send once when state changes
      Serial.println("FIRE");
      lcd.clear();
      lcd.setCursor(0, 0);
      lcd.print("Maka BSDA AGGGGGG");
      fireState = true;
    }
  } else { // No fire
    if (fireState) { // Only send once when state changes
      Serial.println("NOFIRE");
      lcd.clear();
      lcd.setCursor(0, 0);
      lcd.print("No Fire Detected");
      fireState = false;
    }
  }

  delay(200); // Small delay to prevent serial spam
}*/
