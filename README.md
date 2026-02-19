# Saregama 7 Notes with Arduino 🎵

This is a small Arduino project that plays the 7 basic musical notes (Sa Re Ga Ma Pa Dha Ni) using two buzzers.

One buzzer plays the normal notes, and the second buzzer plays a slightly higher version of the same notes. This creates a simple layered sound.

## What You Need

* Arduino board (like Uno or Nano)
* 2 buzzers (passive)
* Jumper wires
* Breadboard (optional)

## Connections

* Buzzer 1 → Pin 8
* Buzzer 2 → Pin 9
* Both buzzer GND → Arduino GND

## How It Works

* The code stores 8 note frequencies in an array.
* Each note plays for 400 milliseconds.
* After all notes are played, it waits for 1 second.
* Then the melody repeats.

## How to Use

1. Connect the buzzers.
2. Upload the code using the Arduino IDE.
3. Power the board.
4. You should hear the Saregama notes playing in a loop.

That’s it!
