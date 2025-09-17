#include <iostream>
#include <limits>
#include <cstdlib>
#include <ctime>

int  rollDice();
void playCraps();
void displayRules();
bool askToPlayAgain();

int main() {
    std::srand(static_cast<unsigned int>(std::time(nullptr))); 
    displayRules();

    do {
        playCraps();
    } while (askToPlayAgain());

    std::cout << "Thanks for playing! Goodbye.\n";
    return 0;
}

int rollDice() {
    int die1 = 1 + std::rand() % 6;
    int die2 = 1 + std::rand() % 6;
    int sum = die1 + die2;

    std::cout << "Player rolled " << die1 << " + " << die2
        << " = " << sum << '\n';
    return sum;
}

/*
 * Plays a single game of Craps.
 * First roll: 7 or 11 -> win; 2,3,12 -> lose; otherwise establish point and keep rolling.
 */
void playCraps() {
    enum Status { CONTINUE, WON, LOST };
    Status gameStatus = CONTINUE;

    int sum = rollDice();
    int point = 0;

    switch (sum) {
    case 7:
    case 11:
        gameStatus = WON;
        break;
    case 2:
    case 3:
    case 12:
        gameStatus = LOST;
        break;
    default:
        point = sum;
        std::cout << "Point is " << point << '\n';
        gameStatus = CONTINUE;
        break;
    }

    while (gameStatus == CONTINUE) {
        sum = rollDice();

        if (sum == point) {
            gameStatus = WON;
        }
        else if (sum == 7) {
            gameStatus = LOST;
        }
        // else continue rolling
    }

    if (gameStatus == WON) {
        std::cout << "Player wins!\n";
    }
    else {
        std::cout << "Player loses.\n";
    }
}

void displayRules() {
    std::cout << "=== Craps Rules ===\n"
        << "• Roll two dice.\n"
        << "• First roll: 7 or 11 wins; 2, 3, or 12 loses.\n"
        << "• Otherwise, your sum becomes the point; keep rolling\n"
        << "  until you roll the point again (win) or a 7 (lose).\n\n";
}

bool askToPlayAgain() {
    while (true) {
        std::cout << "Play again? (Y/N): ";
        char c;
        if (!(std::cin >> c)) {
            std::cin.clear();
        }
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

        if (c == 'Y' || c == 'y') return true;
        if (c == 'N' || c == 'n') return false;

        std::cout << "Please enter Y or N.\n";
    }
}
