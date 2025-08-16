#include "Animal.h"
#include <iostream>
using namespace std;

Animal::Animal(string n, int qty, double val, double output)
    : FarmItem(n, qty, val), productOutput(output) {}

void Animal::process() 
{
    double totalProduct = quantity * productOutput;
    value += totalProduct * 5.0;
    cout << "Collected " << totalProduct << " units from " << name
              << ". Farm value increased by $" << totalProduct * 5.0 << endl;
}

void Animal::displayDetails() const 
{
    cout << "Animal: " << name << ", Quantity: " << quantity
              << ", Value: $" << value << ", Product per Unit: " << productOutput << endl;
}

void Animal::saveToFile(ofstream& outFile) const 
{
    outFile << "Animal," << name << "," << quantity << "," << value << "," << productOutput << "\n";
}

Animal Animal::loadFromFile(ifstream& inFile) 
{
    string name;
    int quantity;
    double value, output;
    char comma;
    getline(inFile, name, ',');
    inFile >> quantity >> comma >> value >> comma >> output;
    inFile.ignore();
    return Animal(name, quantity, value, output);
}