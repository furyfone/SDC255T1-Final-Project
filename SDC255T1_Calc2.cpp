// Calculation 2 - Calculate Remaining Balance
#include <iostream>
#include <iomanip>
#include "SDC255T1_Calc2.h"
using namespace std;

//Per AC- use void function with 2 inputs
//use double so we can set to 2 decimal places
void secondCalculation(double totalIncome, double totalExpenses)
{
    double remainingBalance = totalIncome - totalExpenses; //different math computation than first calculation

    cout << fixed << setprecision(2);
    //must display resulting calculation to console
    cout << "\nRemaining Balance: $" << remainingBalance << endl;
}