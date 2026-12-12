#include <iostream>
#include "MainLoop.h"
#include "WriteFile.h"
#include "SDC255T1_Calc1.h"
#include "SDC255T1_Calc2.h"
#include "SDC255T1_Hill_FileReader.h"

using namespace std;

void mainLoop(int option)
{
    double income1, income2;
    double totalIncome, totalExpenses;

    switch (option)
    {
        case 1:
            cout << "Enter first income amount: $";
            cin >> income1;
            cout << "Enter second income amount: $";
            cin >> income2;
            firstCalculation(income1, income2);
            break;

        case 2:
            writeFile();
            break;

        case 3:
            cout << "Enter total income: $";
            cin >> totalIncome;
            cout << "Enter total expenses: $";
            cin >> totalExpenses;
            secondCalculation(totalIncome, totalExpenses);
            break;

        case 4:
            readFile();
            break;

        case 5:
            cout << "Exiting Budgeting Application." << endl;
            break;

        default:
            cout << "Invalid option. Please try again." << endl;
            break;
    }
}