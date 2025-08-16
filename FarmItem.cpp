#include "FarmItem.h"
#include <iostream>
using namespace std;

FarmItem::FarmItem(string n, int qty, double val) : name(n), quantity(qty), value(val) {}

FarmItem::~FarmItem() {}

string FarmItem::getName() const 
{
    return name;
}

int FarmItem::getQuantity() const 
{
    return quantity;
}

double FarmItem::getValue() const 
{
    return value;
}