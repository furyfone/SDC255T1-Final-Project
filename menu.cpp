#include "menu.h"
#include <iostream>
using namespace std;

// Displays the budgeting application menu.
int menu() {
    int choice;

    cout << "\n===== Budgeting Application Menu =====" << endl;
    cout << "1. Enter Monthly Income" << endl;
    cout << "2. Enter Monthly Expenses" << endl;
    cout << "3. View Current Budget Summary" << endl;
    cout << "4. View Previous Budget" << endl;
    cout << "5. Exit" << endl;

    cout << "\nEnter your choice (1-5): ";
    cin >> choice;

    return choice;
}