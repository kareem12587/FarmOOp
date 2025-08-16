#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include "Crop.h"
#include "Animal.h"
using namespace std;

void saveFarmData(const vector<FarmItem*>& items, const string& filename) 
{
    ofstream outFile(filename);
    if (!outFile) 
    {
        cerr << "Error opening file for writing!" << endl;
        return;
    }
    for (const auto* item : items)
     {
        item->saveToFile(outFile);
    }
    outFile.close();
}

vector<FarmItem*> loadFarmData(const string& filename) 
{
    vector<FarmItem*> items;
    ifstream inFile(filename);
    if (!inFile) {
       cerr << "No farm data found for this user! Creating default data." << endl;
        // Create data if file doesn't exist
        items.push_back(new Crop("Wheat", 100, 500.0, 2.0));
        items.push_back(new Crop("Corn", 50, 300.0, 1.5));
        items.push_back(new Animal("Cows", 10, 2000.0, 5.0));
        items.push_back(new Animal("Chickens", 20, 400.0, 2.0));

        // Save default data
        saveFarmData(items, filename); 
        return items;
    }

    string type;
    while (getline(inFile, type, ',')) 
    {
        if (type == "Crop") {
            items.push_back(new Crop(Crop::loadFromFile(inFile)));
        } else if (type == "Animal") {
            items.push_back(new Animal(Animal::loadFromFile(inFile)));
        }
    }
    inFile.close();
    return items;
}

int main() 
{
    // Get username 
    string username;
    cout << "Enter your username: ";
    getline(cin, username);

    // Create filename based on username
    string filename = "farm_" + username + ".txt";

    // Load farm data from user file
    vector<FarmItem*> farmItems = loadFarmData(filename);

    // Display farm 
    cout << "\nInitial Farm State for " << username << ":" << endl;
    for (const auto* item : farmItems) 
    {
        item->displayDetails();
    }

    // Perform operation
    cout << "\nFarm Operations:" << endl;
    for (auto* item : farmItems) 
    {
        item->process();
    }

    // Save updated data 
    saveFarmData(farmItems, filename);

    // Display final state
    cout << "\nFinal Farm State for " << username << ":" << endl;
    for (const auto* item : farmItems) 
    {
        item->displayDetails();
    }

    // Clean memory
    for (auto* item : farmItems) 
    {
        delete item;
    }

    return 0;
}