// main.cpp

#include <Arduino.h>
#include <U8g2lib.h>
#include <Wire.h>

// Import modul animasi kita
#include "intro.h"
#include "lookLeft.h"

// Inisialisasi objek display U8G2
U8G2_SSD1306_128X64_NONAME_F_HW_I2C u8g2(U8G2_R0, /* reset=*/U8X8_PIN_NONE);

enum AnimationState
{
  PLAYING_INTRO,
  PLAYING_LOOK_LEFT
};

// Buat instance (objek) dari kelas IntroAnimation.
// Kita bisa langsung menggunakan 'intro_bitmap_allArray' karena sudah dideklarasikan di intro.h
IntroAnimation intro(&u8g2, intro_bitmap_allArray, intro_bitmap_allArray_LEN);
LookLeftAnimation lookLeft(&u8g2, look_left_bitmap_allArray, look_left_bitmap_allArray_LEN);

AnimationState currentState = PLAYING_INTRO;

void setup()
{
  Serial.begin(115200);
  Serial.println("ESP32-C3 dengan struktur file modular.");
  u8g2.begin();
}

void loop()
{
  switch (currentState)
  {
  case PLAYING_INTRO:
    intro.draw();
    if (intro.isFinished())
    {
      lookLeft.reset(); // Reset animasi Look Left sebelum memulai
      currentState = PLAYING_LOOK_LEFT;
    }
    break;
  case PLAYING_LOOK_LEFT:
    lookLeft.draw();
    if (lookLeft.isFinished())
    {
      // lookLeft.reset(); // Reset animasi Intro sebelum memulai
      currentState = PLAYING_LOOK_LEFT;
    }
    break;
  }
}
