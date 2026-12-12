
int led[] = {17, 15, 22, 12, 25};
int button[] = {18, 16, 23, 13, 26};

int sequence[100];

int level = 1;
bool gameOver = false;

void setup() {

  Serial.begin(9600);

  for (int i = 0; i < 5; i++) {
    pinMode(led[i], OUTPUT);
    pinMode(button[i], INPUT_PULLUP);
  }

  randomSeed(esp_random());

  Serial.println("MEMORY GAME");
  delay(1000);
}

void loop() {

  if (gameOver) {
    return;
  }

  // Generate one new random LED
  sequence[level - 1] = random(0, 5);

  Serial.print("LEVEL: ");
  Serial.println(level);

  // Display the complete sequence
  for (int i = 0; i < level; i++) {

    digitalWrite(led[sequence[i]], HIGH);
    delay(700);

    digitalWrite(led[sequence[i]], LOW);
    delay(300);
  }

  // Player reproduces the sequence
  for (int i = 0; i < level; i++) {

    int pressedButton = -1;

    // Wait for a button press
    while (pressedButton == -1) {

      for (int j = 0; j < 5; j++) {

        if (digitalRead(button[j]) == LOW) {

          pressedButton = j;

          // Wait until button is released
          while (digitalRead(button[j]) == LOW) {
            delay(10);
          }

          break;
        }
      }
    }

    // Check player's answer
    if (pressedButton != sequence[i]) {

      gameOver = true;

      Serial.println("GAME OVER!");

      // All LEDs ON
      for (int j = 0; j < 5; j++) {
        digitalWrite(led[j], HIGH);
      }

      return;
    }
  }

  // Successful level
  Serial.println("CORRECT!");
  
  level++;

  // Small pause before next level
  delay(1000);
}
