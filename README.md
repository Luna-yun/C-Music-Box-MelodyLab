# C-Music-Box-MelodyLab
A beginner-friendly C++ music box project focused on learning audio programming fundamentals, including sound generation, playback, and basic audio processing concepts. An educational C++ music box project designed to explore audio programming fundamentals, including sound synthesis, playback, and basic signal processing.
# 🎵 CppMusicLab – Simple Piano & Memory Trainer (C++)

A beginner-friendly C++ music box project focused on learning audio programming fundamentals, including sound generation, playback, and basic audio processing concepts.

This project simulates a simple piano using your keyboard and includes built-in songs and a memory listening challenge game.

---

## 📌 Features

- 🎹 Play piano notes using your keyboard
- 🎶 Built-in songs:
  - Jingle Bells
  - A Phoe Gyi O
  - Yaung Sone Ball Lone
  - Moe
  - Twinkle Twinkle
  - Rain Rain Go Away
  - ABCD
- 🧠 Memory Listening Challenge mode
- 🎼 Random note memory testing
- 🖥 Console-based piano visual layout
- 🔊 Sound generation using Windows `Beep()` function

---

## 🎹 Keyboard Mapping

| Key | Note |
|-----|------|
| A   | C4   |
| W   | Db4  |
| S   | D4   |
| E   | Eb4  |
| D   | E4   |
| F   | F4   |
| T   | Gb4  |
| G   | G4   |
| Y   | Ab4  |
| H   | A4   |
| U   | Bb4  |
| J   | B4   |
| K   | C5   |

---

## 🎮 Controls

- Press **A–K** to play piano notes
- Press **P** to view song playlist
- Press **M** for Memory Testing mode
- Press **B** to return to main page
- Press **Q** to quit

---

## 🧠 Memory Testing Mode

### 🔹 Random Mode
- Generates random notes
- User listens and repeats using keyboard
- Score is calculated

### 🔹 Song Mode
- Choose from available songs
- Listen carefully
- Repeat the melody
- Score displayed at the end

---

## 🛠 Technologies Used

- C++
- `<Windows.h>` for `Beep()` and `Sleep()`
- `<conio.h>` for real-time key detection
- STL (`vector`, `map`)
- Console-based UI

---

## ⚙ Requirements

- Windows OS (required for `Beep()` and `Windows.h`)
- C++ compiler (MinGW / Visual Studio recommended)

---

## 🚀 How to Run

1. Clone the repository:
   ```bash
   git clone https://github.com/your-username/CppMusicLab.git
##complies 
g++ main.cpp -o piano
##run
piano.exe

##Project Purpose

This project was built as a learning exercise to understand:

How sound frequencies work

How audio playback functions at a basic level

How to structure interactive console applications in C++
