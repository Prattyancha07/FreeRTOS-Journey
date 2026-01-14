#include <Arduino_FreeRTOS.h>

int led1 = 8;
int led2 = 4;
int led3 = 7;

void setup() {
  // put your setup code here, to run once:
Serial.begin(9600);

xTaskCreate(Task1, //function name
    "first led", //taskname 
     128,   //stack size
     NULL,  //task parameters
     1,     //task priority
     NULL   //task handle
     );

xTaskCreate(Task2, //function name
    "second led", //taskname 
     128,   //stack size
     NULL,  //task parameters
     2,     //task priority
     NULL   //task handle
     );

xTaskCreate(Task3, //function name
    "third led", //taskname 
     128,   //stack size
     NULL,  //task parameters
     3,     //task priority
     NULL   //task handle
     );
}

void loop() {
  // put your main code here, to run repeatedly:
}

void Task1(void * pvParameters)
{
pinMode(8,OUTPUT);

 while(1) 
 {
  digitalWrite(led1,HIGH);
  delay(100);
  digitalWrite(led1,LOW);
  delay(100);
 }
}

void Task2(void * pvParameters)
{
pinMode(4,OUTPUT);

 while(1)

 {
  digitalWrite(led2,HIGH);
  delay(100);
  digitalWrite(led2,LOW);
  delay(100);
  }
}

void Task3(void * pvParameters)
{
pinMode(7,OUTPUT);

 while(1)
  {
  digitalWrite(led3,HIGH);
  delay(100);
  digitalWrite(led3,LOW);
  delay(1000);
 }
}
