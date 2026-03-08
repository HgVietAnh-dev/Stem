const int trig2 = 10;    // trig của cb2
const int echo2 = 11;     
const int led_do2 = 7;
const int led_xanh2 = 9;
const int led_vang2 = 8;
const int trig3 = 5;    // trig của cb3
const int echo3 = 6;   
//------------------------------------------------------------
const int trig1 = 12;    // trig của cb1
const int echo1 = 13;     
const int led_do1 = A2;
const int led_xanh1 = A4;
const int led_vang1 = A3;
const int trig4 = 3;  // tương đương d 18
const int echo4 = 4;  // tương đương d 19
int d = 1;
void setup()
{
    Serial.begin(9600);     
    pinMode(trig2,OUTPUT);  
    pinMode(echo2,INPUT); 
    pinMode(led_do2, OUTPUT); 
    pinMode(led_xanh2, OUTPUT); 
    pinMode(led_vang2, OUTPUT); 
    pinMode(trig1,OUTPUT);  
    pinMode(echo1,INPUT); 
    pinMode(trig3,OUTPUT);  
    pinMode(echo3,INPUT); 
    pinMode(trig4,OUTPUT);  
    pinMode(echo4,INPUT); 
    pinMode(led_do1, OUTPUT); 
    pinMode(led_xanh1, OUTPUT); 
    pinMode(led_vang1, OUTPUT);
}
 
void loop()
{   
    digitalWrite(led_do1, HIGH);
  	digitalWrite(led_do2, HIGH);
    
  // do o may 1
    unsigned long duration1; 
    int distance1;  
    bool d1 = false;
    
    digitalWrite(trig1,0);   
    delayMicroseconds(2);
    digitalWrite(trig1,1);  
    delayMicroseconds(5);   
    digitalWrite(trig1,0); 
    
    // Đo độ rộng xung HIGH ở chân echo. 
    duration1 = pulseIn(echo1,HIGH);  
    // Tính khoảng cách đến vật.
    distance1 = duration1*0.034/2;
    if (distance1 <= 10 && distance1>=3) d1 = true;

  
  //do o  may 4
    unsigned long duration4; 
    int distance4;  
    bool d4 = false;
    
    digitalWrite(trig4, LOW);   
    delayMicroseconds(2);
    digitalWrite(trig4, HIGH);  
    delayMicroseconds(5);   
    digitalWrite(trig4, LOW); 
    
    // Đo độ rộng xung HIGH ở chân echo. 
    duration4 = pulseIn(echo4,HIGH);  
    // Tính khoảng cách đến vật.
    distance4 = duration4*0.034/2;
    if (distance4 <= 10 && distance4>=3) d4 = true;
  // - tính toán
  if (d1 == true){
    digitalWrite(led_do2, HIGH);
    digitalWrite(led_xanh1, HIGH);
    digitalWrite(led_do1, LOW);
    delay(10000);
    digitalWrite(led_vang1, HIGH);
    digitalWrite(led_xanh1, LOW);
    delay(4000);
    digitalWrite(led_vang1, LOW);
    digitalWrite(led_do1, HIGH);
    delay(1000);
    d1 = false;
  }
  if (d4 == true){
    digitalWrite(led_do2, HIGH);
    digitalWrite(led_xanh1, HIGH);
    digitalWrite(led_do1, LOW);
    delay(10000);
    digitalWrite(led_vang1, HIGH);
    digitalWrite(led_xanh1, LOW);
    delay(4000);
    digitalWrite(led_vang1, LOW);
    digitalWrite(led_do1, HIGH);
    delay(1000);
    d1 = false;
  }
  // do o may thu 3
    unsigned long duration3; 
    int distance3; 
    bool d3 = false;
    
    digitalWrite(trig3,0);   
    delayMicroseconds(2);
    digitalWrite(trig3,1);  
    delayMicroseconds(5);   
    digitalWrite(trig3,0); 
    
    // Đo độ rộng xung HIGH ở chân echo. 
    duration3 = pulseIn(echo3,HIGH);  
    // Tính khoảng cách đến vật.
    distance3 = duration3*0.034/2;
  if (distance3 <= 10 && distance3>=3) d3 = true;
  // do o may thu 2
    unsigned long duration2; 
    int distance2; 
    bool d2 = false;
    
    digitalWrite(trig2,0);   
    delayMicroseconds(2);
    digitalWrite(trig2,1);  
    delayMicroseconds(5);   
    digitalWrite(trig2,0); 
    
    // Đo độ rộng xung HIGH ở chân echo. 
    duration2 = pulseIn(echo2,HIGH);  
    // Tính khoảng cách đến vật.
    distance2 = duration2*0.034/2;
  if (distance2 <= 10 && distance2>=3) d2 = true;
  
  if (d2 == true){
    digitalWrite(led_do1, HIGH);
    digitalWrite(led_xanh2, HIGH);
    digitalWrite(led_do2, LOW);
    delay(10000);
    digitalWrite(led_vang2, HIGH);
    digitalWrite(led_xanh2, LOW);
    delay(4000);
    digitalWrite(led_vang2, LOW);
    digitalWrite(led_do2, HIGH);
    delay(1000);
    d2 = false;
  }
  
  if (d3 == true){
    digitalWrite(led_do1, HIGH);
    digitalWrite(led_xanh2, HIGH);
    digitalWrite(led_do2, LOW);
    delay(10000);
    digitalWrite(led_vang2, HIGH);
    digitalWrite(led_xanh2, LOW);
    delay(4000);
    digitalWrite(led_vang2, LOW);
    digitalWrite(led_do2, HIGH);
    delay(1000);
    d3 = false;
  }
  Serial.print("-------------"); Serial.println(d);
  
    Serial.print("Distance 1: ");
    Serial.println(distance1);
  Serial.print("Distance 2: ");
    Serial.println(distance2);
    
  Serial.print("Distance 3: ");
    Serial.println(distance3);
    
    Serial.print("Distance 4: ");
    Serial.println(distance4);
    d = d+1;

}