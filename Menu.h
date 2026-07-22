#ifndef MENU_H
#define MENU_H

class Menu
{
public:
    // Constructor
    Menu();

    // Destructor
    ~Menu();

    // Menu Functions
    void displayMainMenu() const;

    int getChoice() const;

    void displayVictory() const;

    void displayGameOver() const;
};

#endif