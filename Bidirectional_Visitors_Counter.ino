#include <Wire.h>
#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd(0x27, 16, 2); // Change 0x27 to your LCD I2C address

#define in 8  // Defining In Sensor
#define out 9 // Defining Out Sensor
#define bulb 10 // Defining Bulb(Relay)
#define motor 11 // Defining Motor(Relay)
#define bulb2 12 // Defining Second Bulb(Relay)

int count = 0; // Declaring count Value

void setup()
{
  lcd.init(); // Initializing the LCD
  lcd.backlight(); // Turn on the backlight
  lcd.print("Visitor Counter"); // Printing "Visitor Counter" to the LCD
  delay(2000); // Delay of 2 seconds
  pinMode(in, INPUT); // Setting up In Sensor as INPUT 
  pinMode(out, INPUT); // Setting up Out Sensor as INPUT
  pinMode(bulb, OUTPUT); // Setting up Bulb(Relay) pin as OUTPUT  
  pinMode(motor, OUTPUT); // Setting up Motor(Relay) pin as OUTPUT
  pinMode(bulb2, OUTPUT); // Setting up Second Bulb(Relay) pin as OUTPUT
  lcd.clear(); // Clearing/Erasing the String in LCD
  lcd.print("Person In Room:"); // Printing "Person in Room" to the LCD
  lcd.setCursor(0, 1); // Setting Cursor to Print the Counting
  lcd.print(count); // Printing the Counting
}

void loop()
{  
  int in_value = digitalRead(in); // Setting Variables & Reading Values from In Sensor
  int out_value = digitalRead(out); // Setting Variables & Reading Values from Out Sensor
  
  if (in_value == LOW)
  {
    count++;
    lcd.clear();
    lcd.print("Person In Room:");
    lcd.setCursor(0, 1);
    lcd.print(count);
    delay(1000);
  } // Conditions
  
  if (out_value == LOW)
  {
    count--;
    lcd.clear();
    lcd.print("Person In Room:");
    lcd.setCursor(0, 1);
    lcd.print(count);
    delay(1000);
  } // Conditions
 
  if (count == 0)
  {
    digitalWrite(bulb, LOW); // Turn off the relay (turn off the LED light)
    digitalWrite(motor, LOW); // Turn off the relay (turn off the Motor)
    digitalWrite(bulb2, LOW); // Turn off the second bulb
    lcd.clear();
    lcd.print("Nobody In Room");
    lcd.setCursor(0, 1);
    lcd.print("Light & Motor Off");
    delay(200);
  } // Conditions
  else
  {
    digitalWrite(bulb, HIGH); // Turn on the relay (turn on the LED light)
    digitalWrite(motor, HIGH); // Turn on the relay (turn on the Motor)
    
    if (count > 5)
    {
      digitalWrite(bulb2, HIGH); // Turn on the second bulb if more than 5 people
    }
    else
    {
      digitalWrite(bulb2, LOW); // Turn off the second bulb if 5 or fewer people
    }
  } // Conditions
}
