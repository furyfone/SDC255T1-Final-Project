//Calculation 1 - add income
#include <iostream>
#include <iomanip>
#include "SDC255T1_Calc1.h"
using namespace std;

//Per AC- use void function w/ 2 inputs
//use double so we can set to 2 decimal places
void firstCalculation(double income1, double income2)
{
    double totalIncome = income1 + income2; //must perform math computation

    cout << fixed << setprecision(2);
    //calculation must display to the console
    cout << "\nTotal Income: $" << totalIncome << endl;
}