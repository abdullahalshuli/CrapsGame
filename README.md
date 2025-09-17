# Craps Game

A simple C++ console-based implementation of the classic dice game Craps.  
This project demonstrates the use of:

- Function prototypes (`rollDice`, `playCraps`, `displayRules`, `askToPlayAgain`)
- Enumerations (`enum Status { CONTINUE, WON, LOST }`)
- Random number generation (`rand()` and `srand()`)
- Modular programming and structured design

## Game Rules
- Roll two dice:
  - A first roll of 7 or 11 → Player wins
  - A first roll of 2, 3, or 12 → Player loses
  - Otherwise → The sum becomes the point, and the player must roll again
    - Rolling the point again before a 7 → Win
    - Rolling a 7 before the point → Lose

## How to Play
1. Compile with:
   ```bash
   g++ -std=c++17 -O2 -Wall -Wextra -o craps craps.cpp
   ./craps   # or craps.exe on Windows
