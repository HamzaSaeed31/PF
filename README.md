<h1 align="center">🚗 Rush Hour Game</h1>

<p align="center">
  <strong>Classic sliding puzzle built in C++ with real-time 2D graphics</strong>
</p>

<p align="center">
  <img src="https://img.shields.io/badge/C++-00599C?style=for-the-badge&logo=cplusplus&logoColor=white"/>
  <img src="https://img.shields.io/badge/CImg-Library-orange?style=for-the-badge"/>
  <img src="https://img.shields.io/badge/OpenGL-FFFFFF?style=for-the-badge&logo=opengl&logoColor=black"/>
</p>

---

## 📖 About

A fully graphical implementation of the **Rush Hour** sliding block puzzle in C++. Cars are rendered on a grid and the player slides them horizontally or vertically to free the red car from the traffic jam.

Built as a Programming Fundamentals semester project using the **CImg** image processing library for rendering.

## ✨ Features

- 🎨 Real-time 2D graphics rendered with CImg
- 🚗 Multiple vehicle sizes (cars and trucks)
- 🔒 Collision detection preventing invalid moves
- 🕹️ Mouse/keyboard input for interactive gameplay

## 🛠️ Tech Stack

| | |
|---|---|
| Language | C++ |
| Graphics | CImg Library |
| Build | g++ / Makefile |

## 🚀 Getting Started

### Prerequisites

- g++ compiler
- CImg library dependencies (`libX11`, `libpthread`)

### Compile & Run

```bash
g++ -o game game.cpp util.cpp -lX11 -lpthread -O2
./game
```

### Windows (MinGW)

```bash
g++ -o game.exe game.cpp util.cpp -lgdi32 -O2
game.exe
```
