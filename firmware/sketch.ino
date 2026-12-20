#include "LedControl.h"


LedControl lc = LedControl(11, 13, 10, 1);

const int BUTTON_PIN_1 = 2; 
const int BUTTON_PIN_2 = 3;
const int BUTTON_PIN_3 = 4; 
const int BUTTON_PIN_4 = 5; 


void setup() {
  lc.shutdown(0, false);     
  lc.setIntensity(0, 8);       
  lc.clearDisplay(0);        

  pinMode(BUTTON_PIN_1, INPUT_PULLUP);
  pinMode(BUTTON_PIN_2, INPUT_PULLUP);
  pinMode(BUTTON_PIN_3, INPUT_PULLUP);
  pinMode(BUTTON_PIN_4, INPUT_PULLUP);
  randomSeed(analogRead(A0));

  pinMode(A0, OUTPUT);
  digitalWrite(A0, LOW);
}


void drawY() {
  lc.clearDisplay(0);
  delay(500);
  lc.setLed(0, 0, 0, true);
  lc.setLed(0, 1, 1, true);
  lc.setLed(0, 2, 2, true);
  lc.setLed(0, 3, 3, true);
  lc.setLed(0, 0, 7, true);
  lc.setLed(0, 1, 6, true);
  lc.setLed(0, 2, 5, true);
  lc.setLed(0, 3, 4, true);
  lc.setLed(0, 4, 3, true);
  lc.setLed(0, 4, 4, true);
  lc.setLed(0, 5, 3, true);
  lc.setLed(0, 5, 4, true);
  lc.setLed(0, 6, 3, true);
  lc.setLed(0, 6, 4, true);
  lc.setLed(0, 7, 3, true);
  lc.setLed(0, 7, 4, true);
}

void drawN() {
  lc.clearDisplay(0);
  delay(500);
  lc.setLed(0, 7, 7, true);
  lc.setLed(0, 6, 7, true);
  lc.setLed(0, 5, 7, true);
  lc.setLed(0, 4, 7, true);
  lc.setLed(0, 3, 7, true);
  lc.setLed(0, 2, 7, true);
  lc.setLed(0, 1, 7, true);
  lc.setLed(0, 0, 7, true);
  lc.setLed(0, 1, 6, true);
  lc.setLed(0, 2, 5, true);
  lc.setLed(0, 3, 4, true);
  lc.setLed(0, 4, 3, true);
  lc.setLed(0, 5, 2, true);
  lc.setLed(0, 6, 1, true);
  lc.setLed(0, 7, 0, true);
  lc.setLed(0, 6, 0, true);
  lc.setLed(0, 5, 0, true);
  lc.setLed(0, 4, 0, true);
  lc.setLed(0, 3, 0, true);
  lc.setLed(0, 2, 0, true);
  lc.setLed(0, 1, 0, true);
  lc.setLed(0, 0, 0, true);
}


void drawTri() {
  lc.clearDisplay(0);
  delay(500);
  lc.setLed(0, 7, 7, true);
  lc.setLed(0, 6, 7, true);
  lc.setLed(0, 5, 7, true);
  lc.setLed(0, 4, 7, true);
  lc.setLed(0, 3, 7, true);
  
  lc.setLed(0, 2, 7, true);
  lc.setLed(0, 1, 7, true);
  lc.setLed(0, 0, 7, true);
  lc.setLed(0, 0, 0, true);
  lc.setLed(0, 1, 1, true);
  lc.setLed(0, 2, 2, true);
  lc.setLed(0, 3, 3, true);
  lc.setLed(0, 4, 4, true);
  lc.setLed(0, 5, 5, true);
  lc.setLed(0, 6, 6, true);
  lc.setLed(0, 0, 1, true);
  lc.setLed(0, 0, 2, true);
  lc.setLed(0, 0, 3, true);
  lc.setLed(0, 0, 4, true);
  lc.setLed(0, 0, 5, true);
  lc.setLed(0, 0, 6, true);
}

void drawSqa() {
  lc.clearDisplay(0);
  delay(500);
  for (int i = 0; i < 8; i++) {
    lc.setLed(0, 0, i, true);
    lc.setLed(0, 7, i, true);
    lc.setLed(0, i, 0, true);
    lc.setLed(0, i, 7, true);
  }
}

void drawRec() {
  lc.clearDisplay(0);
  delay(500);
  for (int c = 0; c < 8; c++) {
    lc.setLed(0, 2, c, true);
    lc.setLed(0, 5, c, true);
  }
  lc.setLed(0, 3, 0, true);
  lc.setLed(0, 4, 0, true);
  lc.setLed(0, 3, 7, true);
  lc.setLed(0, 4, 7, true);
}



void drawPip(int r, int c) {
  lc.setLed(0, r, c, true);
  lc.setLed(0, r, c + 1, true);
  lc.setLed(0, r + 1, c, true);
  lc.setLed(0, r + 1, c + 1, true);
}

void drawDice(int value) {
  lc.clearDisplay(0);
  delay(500);
  if (value == 1 || value == 3 || value == 5) {
    drawPip(3, 3); 
  }
  if (value >= 2) {
    drawPip(0, 0); 
    drawPip(6, 6); 
  }
  if (value >= 4) {
    drawPip(0, 6); 
    drawPip(6, 0); 
  }
  if (value == 6) {
    drawPip(3, 0); 
    drawPip(3, 6); 
  }
}



void drawArrowUp() {
  lc.clearDisplay(0);
  delay(500);
  for (int r = 1; r <= 7; r++) {
    lc.setLed(0, r, 3, true);
    lc.setLed(0, r, 4, true);
  }
  lc.setLed(0, 0, 3, true);
  lc.setLed(0, 0, 4, true);
  lc.setLed(0, 1, 2, true);
  lc.setLed(0, 1, 5, true);
  lc.setLed(0, 2, 1, true);
  lc.setLed(0, 2, 6, true);
}

void drawArrowDown() {
  lc.clearDisplay(0);
  delay(500);
  for (int r = 0; r <= 6; r++) {
    lc.setLed(0, r, 3, true);
    lc.setLed(0, r, 4, true);
  }
  lc.setLed(0, 7, 3, true);
  lc.setLed(0, 7, 4, true);
  lc.setLed(0, 6, 2, true);
  lc.setLed(0, 6, 5, true);
  lc.setLed(0, 5, 1, true);
  lc.setLed(0, 5, 6, true);
}

void drawArrowLeft() {
  lc.clearDisplay(0);
  delay(500);
  for (int c = 1; c <= 7; c++) {
    lc.setLed(0, 3, c, true);
    lc.setLed(0, 4, c, true);
  }
  lc.setLed(0, 3, 0, true);
  lc.setLed(0, 4, 0, true);
  lc.setLed(0, 2, 1, true);
  
  lc.setLed(0, 5, 1, true);
  lc.setLed(0, 1, 2, true);
  lc.setLed(0, 6, 2, true);
}

void drawArrowRight() {
  lc.clearDisplay(0);
  delay(500);
  for (int c = 0; c <= 6; c++) {
    lc.setLed(0, 3, c, true);
    lc.setLed(0, 4, c, true);
  }
  lc.setLed(0, 3, 7, true);
  lc.setLed(0, 4, 7, true);
  lc.setLed(0, 2, 6, true);
  lc.setLed(0, 5, 6, true);
  lc.setLed(0, 1, 5, true);
  lc.setLed(0, 6, 5, true);
}

void loop() {
  if (digitalRead(BUTTON_PIN_1) == LOW) {
    int choice = random(0, 2); 
    if (choice == 0) {
      drawY();
    } else {
      drawN();
    }
    while (digitalRead(BUTTON_PIN_1) == LOW) {}
    delay(100);
  } else if (digitalRead(BUTTON_PIN_2) == LOW) {
    int choice = random(0, 3); 
    if (choice == 0) {
      drawTri();
    } else if (choice == 1) {
      drawSqa();
    } else {
      drawRec();
    }
    while (digitalRead(BUTTON_PIN_2) == LOW) {}
    delay(100);
  } else if (digitalRead(BUTTON_PIN_3) == LOW) {
    int roll = random(1, 7);
    drawDice(roll);
    while (digitalRead(BUTTON_PIN_3) == LOW) {}
    delay(100);
  } else if (digitalRead(BUTTON_PIN_4) == LOW) {
    int dir = random(0, 4);
    if (dir == 0) {
      drawArrowUp();
    } else if (dir == 1) {
      drawArrowDown();
    } else if (dir == 2) {
      drawArrowLeft();
    } else {
      drawArrowRight();
    }
    while (digitalRead(BUTTON_PIN_4) == LOW) {}
    delay(100);
  }
}
