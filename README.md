# CPSC440 Lab 2 - Keyboard Movement Object

## Description
This project is an Allegro-based C++ program created for CPSC440. The program displays a custom object in the center of the screen and allows the user to move it in different directions using keyboard inputs.

The object redraws itself in a new location depending on the key pressed while erasing the previous location.

## Features
- Draws a custom object at the center of the screen
- Supports movement in 8 directions
- Redraws object smoothly after movement
- Erases previous object position

## Controls

### Arrow Keys
- **Up Arrow** → Move object upward
- **Down Arrow** → Move object downward
- **Left Arrow** → Move object left
- **Right Arrow** → Move object right

### Diagonal Movement
- **U** → Move diagonally upper-left
- **D** → Move diagonally lower-right
- **R** → Move diagonally upper-right
- **L** → Move diagonally lower-left

## Technologies Used
- C++
- Allegro 5 Graphics Library
- Visual Studio

## Files Included
- `lab2.cpp` → Main source code
- `README.md` → Project documentation

## How to Run
1. Open the project in Visual Studio.
2. Ensure Allegro 5 is installed and linked correctly.
3. Build in **Release x64** mode.
4. Run the program and use keyboard controls to move the object.

## Objective
The goal of this lab was to practice:
- Keyboard input handling
- Object redrawing
- Coordinate movement
- Using Allegro graphics in C++

## Author
Joel Adu