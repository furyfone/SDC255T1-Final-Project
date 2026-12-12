#include "SDC255T1_Hill_FileReader.h"
#include <cstdio>
#include <iostream>

using namespace std;

void readFile()
{
    FILE* file = fopen("budget.txt", "r");

    if (file == NULL)
    {
        cout << "Error: Could not open budget.txt" << endl;
        return;
    }

    int character;

    while ((character = fgetc(file)) != EOF)
    {
        cout << static_cast<char>(character);
    }

    fclose(file);
}