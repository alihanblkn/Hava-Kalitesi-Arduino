#include <LiquidCrystal_I2C.h>
#include <Wire.h>
LiquidCrystal_I2C lcd(0x27,16,2);
#define preheat_time 5000
const int sensor = A2;
const int red = 1;    
const int green = 2;
const int blue = 3;
const int buzzer = 12;
//Alihan Balkan - ABALKAN SOFTWARES
void rgb(int redvalue, int greenvalue, int bluevalue)
{
  analogWrite(red, redvalue);
  analogWrite(green, greenvalue);
  analogWrite(blue, bluevalue);
}
void setup() 
{
  pinMode(sensor, INPUT);
  pinMode(red, OUTPUT);
  pinMode(green, OUTPUT);
  pinMode(blue, OUTPUT);
  pinMode(buzzer, OUTPUT);
  lcd.init();
  lcd.backlight();
  lcd.setCursor(1,0);
  lcd.print("Alihan  Balkan");
  lcd.setCursor(0,1);
  lcd.print("ABALKANSOFTWARES");
  delay(5000);
}
void loop() 
{
  int ppm=analogRead(sensor);
  if(ppm >= 0 & ppm < 50)
  {
  lcd.init();
  lcd.setCursor(0,0);
  lcd.print("HAVA KUSURSUZ");
  lcd.setCursor(0,1);
  lcd.print("Oran = ");
  lcd.print(ppm);
  lcd.print("/1023");
  rgb(255, 255, 255); //Beyaz
  digitalWrite(buzzer,LOW);
  delay(1000);
  }
  else if(ppm >= 50 & ppm < 100)
  {
  lcd.init();
  lcd.setCursor(0,0);
  lcd.print("HAVA TERTEMIZ");
  lcd.setCursor(0,1);
  lcd.print("Oran = ");
  lcd.print(ppm);
  lcd.print("/1023");
  rgb(0, 255, 0); //Yeşil
  digitalWrite(buzzer,LOW);
  }
  else if(ppm >= 100 & ppm < 150)
  {
  lcd.init();
  lcd.setCursor(0,0);
  lcd.print("HAVA ICLER ACICI");
  lcd.setCursor(0,1);
  lcd.print("Oran = ");
  lcd.print(ppm);
  lcd.print("/1023");
  rgb(0, 255, 255); //Aqua
  digitalWrite(buzzer,LOW);
  }
  else if(ppm >= 150 & ppm < 200)
  {
  lcd.init();
  lcd.setCursor(0,0);
  lcd.print("HAVA BIRAZ TEMIZ");
  lcd.setCursor(0,1);
  lcd.print("Oran = ");
  lcd.print(ppm);
  lcd.print("/1023");
  rgb(0, 0, 255); //Mavi
  digitalWrite(buzzer,LOW);
  }
  else if(ppm >= 200 & ppm < 300)
  {
  lcd.init();
  lcd.setCursor(0,0);
  lcd.print("HAVA IDARE EDER");
  lcd.setCursor(0,1);
  lcd.print("Oran = ");
  lcd.print(ppm);
  lcd.print("/1023");
  rgb(255, 255, 0); //Sarı
  digitalWrite(buzzer,LOW);
  }
  else if(ppm >= 300 & ppm < 400)
  {
  lcd.init();
  lcd.setCursor(0,0);
  lcd.print("HAVA TEMIZ DEGIL");
  lcd.setCursor(0,1);
  lcd.print("Oran = ");
  lcd.print(ppm);
  lcd.print("/1023");
  rgb(255, 128, 0); //Turuncu
  digitalWrite(buzzer,LOW);
  }
  else if(ppm >= 400 & ppm < 600)
  {
  lcd.init();
  lcd.setCursor(0,0);
  lcd.print("HAVA COK KOTU");
  lcd.setCursor(0,1);
  lcd.print("Oran = ");
  lcd.print(ppm);
  lcd.print("/1023");
  rgb(255, 0, 0); //Kırmızı
  digitalWrite(buzzer,LOW);
  }
  else if(ppm >= 600 & ppm < 800)
  {
  lcd.init();
  lcd.setCursor(0,0);
  lcd.print("HAVA ZEHIRLI");
  lcd.setCursor(0,1);
  lcd.print("Oran = ");
  lcd.print(ppm);
  lcd.print("/1023");
  rgb(255, 0, 255); //Fuşya
  digitalWrite(buzzer,LOW);
  }
  else if(ppm >= 800 & ppm <= 1023)
  {
  lcd.init();
  lcd.setCursor(0,0);
  lcd.print("HAVA OLUMCUL");
  lcd.setCursor(0,1);
  lcd.print("Oran = ");
  lcd.print(ppm);
  lcd.print("/1023");
  rgb(255, 0, 255); //Fuşya
  digitalWrite(buzzer,HIGH);
  }
}
