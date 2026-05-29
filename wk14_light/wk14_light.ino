int sensorPin = A5; // 光敏電阻依然在 A5
int ledPin = 3;     // 更改為 Pin 3 (支援 PWM)

void setup() {
  pinMode(ledPin, OUTPUT);
  Serial.begin(9600); 
}

void loop() {
  int sensorRead = analogRead(sensorPin);
  
  Serial.print("Sensor Read: ");
  Serial.println(sensorRead);

  // 1. 先觀察你的序列監控器印出來的數值（例如暗的時候是多少、亮的時候是多少）
  // 2. 建議把 map 的範圍拉大。例如假設最暗是 100，最亮是 700：
  int ledBrightness = map(sensorRead, 400, 800, 0, 255);
  
  // 限制範圍在 0 ~ 255 之間
  ledBrightness = constrain(ledBrightness, 0, 255);
  
  analogWrite(ledPin, ledBrightness);
  
  delay(100); // 稍微拉長到 100ms，讓畫面更穩定
}