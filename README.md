# Tic-Tac-Toe

A two player Tic-Tac-Toe game written in C++.

I built this game as a fun two hour project.

This is a beginner friendly, cool and easy project. 

## Features


1. Two-Player Local Gameplay

Player 1 uses X and Player 2 uses O

Players take turns entering a number (1–9) to mark a cell.



2. Number-Based Board Input
   
The board uses numbers 1 to 9, representing grid positions.

Players select a cell by typing the corresponding number.


3. Board Display with ASCII Graphics
   
disp_board() prints a clear 3×3 board layout.

Uses system("cls") to clear the screen each turn (Windows).


4. Move Validation
   
If a player selects a position already filled:

Shows the message: “Box already filled… Please Try again”

Pauses with cin.get() so the message stays visible.


5. Turn Switching
   
After a valid move, turn switches between 'X' and 'O'.


6. Win Detection

The game ends when any of these occurs:

Row match

Column match

Diagonal match


7. Draw Detection
   
If the board is full and no winner:

Displays "The game ended in Draw"


8. Restart Function
   
After each game ends, it asks:

Do you want to restart the game? Y/N:

If the user enters 'Y':

The board is reset to '1'–'9'

turn resets to 'X'

draw resets to false

The game restarts by calling main() again.


9. Input Handling for Invalid Moves

If the player enters a number 1–9 that is already used → error shown.

If the player enters an invalid number (not 1–9):

Prints "invalid number" but still attempts move logic.


10. Console-Only Game

No GUI or graphics library.

Purely console-based tic-tac-toe using text output.

## Build & Run requirements


A C++ compiler (GCC, Clang, or MSVC)

A C++ compatible code editor or IDE
