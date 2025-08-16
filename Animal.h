#ifndef ANIMAL_H
#define ANIMAL_H
using namespace std;

#include "FarmItem.h"

class Animal : public FarmItem 
{
private:
    double productOutput;

public:
    Animal(string n, int qty, double val, double output);
    void process() override;
    void displayDetails() const override;
    void saveToFile(ofstream& outFile) const override; 
    static Animal loadFromFile(ifstream& inFile); 
};

#endif