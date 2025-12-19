#include <CapacitiveSensor.h> //导入电容触摸传感器库

#define SPEAKER_PIN 8 //定义扬声器连接的引脚

CapacitiveSensor CapSensor1 = CapacitiveSensor(4,2);//电容传感器1号
CapacitiveSensor CapSensor2 = CapacitiveSensor(7,5);//电容传感器2号
CapacitiveSensor CapSensor3 = CapacitiveSensor(6,3);//电容传感器2号

int threshold = 200;//判定发出声音的阈值

void setup() {
  Serial.begin(9600);
}

void loop() {
  long sensorValue1 = CapSensor1.capacitiveSensor(30);
  long sensorValue2 = CapSensor2.capacitiveSensor(30);
  long sensorValue3 = CapSensor3.capacitiveSensor(30);

  Serial.print("Sensor1:");
  Serial.print(sensorValue1);
  Serial.print("  Sensor2:");
  Serial.print(sensorValue2);
  Serial.print("  Sensor3:");
  Serial.print(sensorValue3);

  if (sensorValue1 > threshold) {
    int val1 = map(sensorValue1, 100, 5000, 50, 8000);
    tone(SPEAKER_PIN,val1,100);//tone(扬声器引脚，输出声音的频率，音符持续时间)
    noTone;
    delay(200);
  }
  if (sensorValue2 > threshold) {
    int val2 = map(sensorValue2, 100, 5000, 50, 8000);
    tone(SPEAKER_PIN,val2,100);
    noTone;
    delay(200);
  }
  if (sensorValue3 > threshold) {
    int val3 = map(sensorValue3, 100, 5000, 50, 8000);
    tone(SPEAKER_PIN,val3,100);
    noTone;
    delay(200);
  }
  
}