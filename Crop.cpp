#include "Crop.h"
#include <iostream>
using namespace std;

Crop::Crop(string n, int qty, double val, double yield)
    : FarmItem(n, qty, val), yieldPerUnit(yield) {}

void Crop::process() 
{
    double totalYield = quantity * yieldPerUnit;
    value += totalYield * 10.0;
    cout << "Harvested " << totalYield << " kg from " << name
              << ". Farm value increased by $" << totalYield * 10.0 << endl;
}

void Crop::displayDetails() const 
{
    cout << "Crop: " << name << ", Quantity: " << quantity
              << ", Value: $" << value << ", Yield per Unit: " << yieldPerUnit << " kg" << endl;
}

void Crop::saveToFile(ofstream& outFile) const 
{
    outFile << "Crop," << name << "," << quantity << "," << value << "," << yieldPerUnit << "\n";
}

Crop Crop::loadFromFile(ifstream& inFile) 
{
    string name;
    int quantity;
    double value, yield;
    char comma; // To skip commas
    getline(inFile, name, ',');
    inFile >> quantity >> comma >> value >> comma >> yield;
    inFile.ignore(); // Clear newline
    return Crop(name, quantity, value, yield);
}