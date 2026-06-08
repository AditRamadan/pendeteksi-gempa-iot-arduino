#include <DFRobotDFPlayerMini.h>
#include <SoftwareSerial.h>

// Inisialisasi objek DFPlayer
SoftwareSerial mySoftwareSerial(3, 2); // RX, TX
DFRobotDFPlayerMini myDFPlayer;

const int pinGetar = A0;
bool isPlaying = false;

void setup() {
  // Memulai komunikasi serial
  mySoftwareSerial.begin(9600);
  Serial.begin(9600);

  Serial.println();
  Serial.println(F("DFRobot DFPlayer Mini Demo"));
  Serial.println(F("Initializing DFPlayer ... (May take 3~5 seconds)"));

  // Memulai DFPlayer
  if (!myDFPlayer.begin(mySoftwareSerial, /*isACK = */true, /*doReset = */true)) {
    Serial.println(F("Unable to begin:"));
    Serial.println(F("1.Please recheck the connection!"));
    Serial.println(F("2.Please insert the SD card!"));
    while(true){
      delay(0); // Code to compatible with ESP8266 watch dog.
    }
  }
  Serial.println(F("DFPlayer Mini online."));

  // Menyetel volume
  myDFPlayer.volume(10);  // Set volume value. From 0 to 30
}

void loop() {
  if (!isPlaying) {
    // Memainkan file pertama
    myDFPlayer.play(1);
    isPlaying = true;
    delay(30000); // Memainkan selama 30 detik
    myDFPlayer.stop();
  }
}
