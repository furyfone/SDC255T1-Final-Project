#include "WriteFile.h"

#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>
using namespace std;

void writeFile()
{
    string item;
    double amount;
    char choice;

    ofstream file("budget.txt", ios::app); // Open file without deleting previous entries

    if (!file.is_open()) // Check if the file opened successfully
    {
        cout << "Error opening file." << endl;
        return;
    }

    do
    {
        cout << "Enter item name: ";
        getline(cin >> ws, item);

        cout << "Enter item cost: $";
        if (!(cin >> amount)) // Check for valid numeric input
        {
            cout << "Invalid amount." << endl;
            break;
        }

        file << item << ": $" << fixed << setprecision(2) << amount << endl; // Save item and cost

        cout << "Item saved successfully." << endl;
        cout << "Would you like to add another item? (Y/N): ";
        cin >> choice;

    } while (choice == 'Y' || choice == 'y');

    file.close(); // Close the file
}

int main()
{
    writeFile();
    return 0;
}
