#include <iostream>
#include <fstream>
#include <string>
#include <map>
#include <algorithm>
#include <limits>
using namespace std;

// Convert string to lowercase
string ToLower(string str) {
    transform(str.begin(), str.end(), str.begin(), ::tolower);
    return str;
}

// Capitalize first letter for display
string CapitalizeWord(string str) {
    if (!str.empty()) {
        str[0] = toupper(str[0]);
    }
    return str;
}

// Class to track grocery items
class GroceryTracker {
private:
    map<string, int> itemFrequency;

public:
    void LoadFile();
    void SearchItem(string item);
    void PrintAllItems();
    void PrintHistogram();
    void CreateBackupFile();
};

// Load file and count items
void GroceryTracker::LoadFile() {
    ifstream inputFile("CS210_Project_Three_Input_File.txt");
    string item;

    if (!inputFile.is_open()) {
        cout << "Error opening file." << endl;
        return;
    }

    while (inputFile >> item) {
        item = ToLower(item);
        itemFrequency[item]++;
    }

    inputFile.close();
}

// Search for a specific item
void GroceryTracker::SearchItem(string item) {
    item = ToLower(item);
    string displayItem = CapitalizeWord(item);

    if (itemFrequency.count(item) > 0) {
        cout << displayItem << " " << itemFrequency[item] << endl;
    }
    else {
        cout << displayItem << " 0" << endl;
    }
}

// Print all items
void GroceryTracker::PrintAllItems() {
    for (auto it = itemFrequency.begin(); it != itemFrequency.end(); ++it) {
        cout << CapitalizeWord(it->first) << " " << it->second << endl;
    }
}

// Print histogram
void GroceryTracker::PrintHistogram() {
    for (auto it = itemFrequency.begin(); it != itemFrequency.end(); ++it) {
        cout << CapitalizeWord(it->first) << " ";
        for (int i = 0; i < it->second; i++) {
            cout << "*";
        }
        cout << endl;
    }
}

// Create backup file
void GroceryTracker::CreateBackupFile() {
    ofstream outFile("frequency.dat");

    for (auto it = itemFrequency.begin(); it != itemFrequency.end(); ++it) {
        outFile << CapitalizeWord(it->first) << " " << it->second << endl;
    }

    outFile.close();
}

int main() {
    GroceryTracker tracker;
    int choice;
    string itemName;

    tracker.LoadFile();
    tracker.CreateBackupFile();

    do {
        cout << "\n===== Corner Grocer Menu =====" << endl;
        cout << "1. Search for an item" << endl;
        cout << "2. Print all item frequencies" << endl;
        cout << "3. Print histogram" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter your choice: ";

        cin >> choice;

        // Input validation for non-number menu entries
        if (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid input. Please enter a number from 1 to 4." << endl;
            continue;
        }

        switch (choice) {
        case 1:
            cout << "Enter item name: ";
            cin >> itemName;
            tracker.SearchItem(itemName);
            break;

        case 2:
            tracker.PrintAllItems();
            break;

        case 3:
            tracker.PrintHistogram();
            break;

        case 4:
            cout << "Exiting program." << endl;
            break;

        default:
            cout << "Invalid choice. Please enter a number from 1 to 4." << endl;
        }

    } while (choice != 4);

    return 0;
}