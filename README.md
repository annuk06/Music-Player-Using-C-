# 🎵 Vibe With Annu Kumari - Music Player Using C++

## 🧠 Overview
**Vibe With Annu Kumari Music App** is a simple yet powerful console-based **Music Player** developed in **C++** using the Windows Multimedia API.  
It allows users to play `.wav` audio files, stop music, and manage playback history using **Undo** and **Redo** actions.

---

## ✨ Features
- 🎶 Play music from a predefined song list  
- 🎧 Play custom `.wav` files entered by the user  
- ⏹️ Stop currently playing music  
- ↩️ Undo and Redo previous actions (Play/Stop)  
- 🖥️ Console-based menu interface  
- ⚙️ Background music playback with `PlaySoundA` from `<windows.h>`

---

## 🗂️ Project Structure
Music-Player-Using-C-/
│
├── main.cpp          → your C++ code file (the one you shared)
├── sample-1s.wav     → test music file
├── sample-2s.wav     → test music file
├── sample-3s.wav     → test music file
└── README.md         → the file we just created

---

## ⚙️ How It Works
1. The app displays a **homepage** with a custom welcome message.  
2. From the **main menu**, users can:
   - Select a song from the predefined list  
   - Enter a custom `.wav` filename  
   - Stop playback  
   - Undo or Redo their last actions  
3. Music is played asynchronously using the `PlaySoundA()` function.  
4. User actions are stored in **Undo** and **Redo** stacks to manage playback history.

---

## 🧩 Technologies Used
- **C++ (Standard Template Library)**
- **Windows.h** for sound playback (`PlaySoundA`)
- **Stack Data Structure** for Undo/Redo functionality
- **Console I/O** for user interaction

---

## 🧑‍💻 How to Run
1. Download or clone this repository:  
   ```bash
   git clone https://github.com/annuk06/Music-Player-Using-C-.git
Open the project folder in VS Code or any C++ IDE (like Code::Blocks, Dev C++, etc.)

Make sure your .wav files are in the same folder as the .cpp file.

Compile and run:

bash
Copy code
g++ main.cpp -o MusicPlayer -lwinmm
./MusicPlayer
(The -lwinmm flag links the Windows multimedia library.)

Example Output
==============================================
        VIBE WITH ANNU KUMARI MUSIC APP
==============================================
Developed by: Annu Kumari (MCA6/A, CU)
Where rhythm meets code — Enjoy your vibe!
==============================================

=========== MAIN MENU ===========
1. Play Music from List
2. Stop Music
3. Enter Custom Music Filename
4. Undo Last Action
5. Redo Last Action
6. Exit
=================================
Enter your choice:

👩‍💻 Author
Annu Kumari
💬 “Where rhythm meets code — Enjoy your vibe!”
