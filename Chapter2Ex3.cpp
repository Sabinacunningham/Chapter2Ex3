// Chapter2Ex3.cpp : This file contains the 'main' function. Program execution begins and ends there.
/*
* File name: Chapter2Ex3.cpp
* Programmer: Sabina Cunningham
* Date:09/2025
* Requirements:
* Create a program that computes total tax on a $95 purchase. 
* set states tax to 4 percent and county sales tax to 2 percent. 
*/

#include <iostream>
using namespace std;

const double stateTax = .04;
const double countyTax = .02;

int main()
{
    double stateTax;
    double countyTax;
    double itemCost = 95.00;

    cout << "Please enter the state tax (as a decimal point): ";
    cin >> stateTax;
    cout <<endl<< "Please enter the county tax (as a decimal point): ";
    cin >> countyTax;
    cout <<endl<< "What is the cost of the item you are purchasing? ";
    cin >> itemCost;


    
    double totaltax = itemCost * stateTax + itemCost * countyTax;
    double totalCost = totaltax + itemCost;

    cout << "The cost of the item is $ " << itemCost; "\n";
    cout << "The total tax including a sales tax of " << stateTax<< endl;
    cout << " and a county tax of " << countyTax << endl;
    cout << "You owe the store a total of " << totalCost;
    
    return 0;
}

 
