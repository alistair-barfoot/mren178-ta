/******************************************************************************
FILENAME:     lab_1_1.ino 
COURSE:       MREN 178
LAB:          1
STUDENT(S):   [STUDENT NAMES AND IDS HERE] 
DATE:         

ATTRIBUTIONS: [LIST ANY EXTERNAL CONTIBUTORS/CONTRIBUTIONS HERE] 

******************************************************************************/
// include the library code:
#include <LiquidCrystal.h>

// initialize the library by associating any needed LCD interface pin
// with the arduino pin number it is connected to      
const int pin_RS = 8; 
const int pin_EN = 9; 
const int pin_d4 = 4; 
const int pin_d5 = 5; 
const int pin_d6 = 6; 
const int pin_d7 = 7; 
const int pin_BL = 10; 
LiquidCrystal lcd(pin_RS,  pin_EN,  pin_d4,  pin_d5,  pin_d6,  pin_d7);
int num = 100;

void setup() {
  Serial.begin(9600);
  lcd.begin(16, 2);
  lcd.setCursor(0,0);
  lcd.print("number:");
}

void loop() {
  int x;
  x = analogRead (0);
  Serial.println(x);
  if (x < 60) {
    // lcd.print ("Right ");
    while(x < 60){
      x = analogRead (0);
    }
    lcd.clear();
    num += 1;
  }
  else if (x < 200) {
    // lcd.print ("Up    ");
    while(x < 200){
      x = analogRead (0);
    }
    lcd.clear();
    num += 10;
  }
  else if (x < 400){
    // lcd.print ("Down  ");
    while(x < 400){
      x = analogRead (0);
    }
    lcd.clear();
    num -= 10;
  }
  else if (x < 600){
    // lcd.print ("Left  ");
    
    while(x < 600){
      x = analogRead (0);
    }
    lcd.clear();
    num -= 1;
  }
  else if (x < 800){
    // lcd.print ("Select");
    while(x < 800){
      x = analogRead (0);
    }
    lcd.clear();
    num = 100;
  }
  lcd.setCursor(0,0);
  lcd.print("number:");
  lcd.setCursor(1,1);
  lcd.print(num);
}
