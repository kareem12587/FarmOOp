#ifndef FARMITEM_H
#define FARMITEM_H
using namespace std;

#include <string>
#include <fstream>

class FarmItem 
{
protected:
    string name;
    int quantity;
    double value;

public:
    FarmItem(string n, int qty, double val);
    virtual ~FarmItem();
    string getName() const;
    int getQuantity() const;
    double getValue() const;
    virtual void process() = 0;
    virtual void displayDetails() const = 0;
    virtual void saveToFile(ofstream& outFile) const = 0; 
};

#endif