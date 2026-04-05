// town population growth.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main()
{
    ifstream inputFile;
    string fileName, townName;
    int population;
    int year = 1900;

    cout << "Enter the name of the data file";
    cin >> fileName;

    cout << "Enter town name:";
    cin.ignore();
    getline(cin, townName);

    inputFile.open(fileName);

    if (!inputFile)
    {
        cout << "Error: unable to open file." << endl;
        return 1;
    }
    cout << "\n" << townName << "Population Growth" << endl;
    cout << "(each * represents 1,000 people)" << endl;

    while (inputFile >> population)
    {

        cout << year << " ";
        for (int count = 0; count < population; count++)
        {
            cout << "*";
        }

        cout << endl;

        year += 20;
    }

    inputFile.close();

    return 0;