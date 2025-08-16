#ifndef CROP_H
#define CROP_H
using namespace std;

#include "FarmItem.h"

class Crop : public FarmItem 
{
private:
    double yieldPerUnit;

public:
    Crop(string n, int qty, double val, double yield);
    void process() override;
    void displayDetails() const override;
    void saveToFile(ofstream& outFile) const override; 
    static Crop loadFromFile(ifstream& inFile); 
};

#endif