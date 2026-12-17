//program to understand file handling
#include <iostream>
#include <fstream> // File handling ke liye master stream class header
#include <string>

using namespace std;

int main() {
    //PART 1:-Write data into the file
    ofstream outFile("data.txt");
    if (!outFile) {
        cout << "Error: Operating System file ko open ya create nahi kar paya!" << endl;
        return 1; 
    }
    outFile << "Hello Ankur! Muskan is mastering C++." << endl;
    outFile << "Every 'Why' behind this code is now crystal clear." << endl;
    outFile.close(); 
    cout << "Data safely written and buffer flushed to disk!" << endl;
    cout << "--------------------------------------------------" << endl;
    // PART 2: READING DATA FROM THE FILE
    ifstream inFile("data.txt"); 
    if (!inFile) {
        cout << "Error: File hard disk par nahi mili!" << endl;
        return 1;
    }
    string line;
    cout << "Reading content directly from 'data.txt':" << endl;
    while (getline(inFile, line)) {
        cout << line << endl; 
    }
    inFile.close(); 

    return 0;
}