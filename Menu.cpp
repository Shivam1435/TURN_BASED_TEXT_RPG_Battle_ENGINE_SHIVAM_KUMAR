#include "Menu.h"
#include <iostream>

using namespace std;

// Constructor
Menu::Menu()
{
}

// Destructor
Menu::~Menu()
{
}

// Display Main Menu
void Menu::displayMainMenu() const
{
    cout << "\n==================================" << endl;
    cout << "       TURN-BASED TEXT RPG        " << endl;
    cout << "==================================" << endl;
    cout << "1. Start New Game" << endl;
    cout << "2. Load Game" << endl;
    cout << "3. Exit" << endl;
    cout << "==================================" << endl;
}

// Get User Choice
int Menu::getChoice() const
{
    int choice;

    cout << "Enter your choice: ";
    cin >> choice;

    return choice;
}

// Display Victory
void Menu::displayVictory() const
{
    cout << "\n==================================" << endl;
    cout << "         YOU ARE VICTORIOUS!      " << endl;
    cout << "==================================" << endl;
}

// Display Game Over
void Menu::displayGameOver() const
{
    cout << "\n==================================" << endl;
    cout << "            GAME OVER             " << endl;
    cout << "==================================" << endl;
}