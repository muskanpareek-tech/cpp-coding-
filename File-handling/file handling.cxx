//file handling code with complete explanation via using detailed comment
#include <iostream>
#include <fstream> // File handling ke liye master stream class header
#include <string>

using namespace std;

int main() {
    
    // =========================================================================
    // PART 1: WRITING DATA TO A FILE (Yahan se aapke doubts shuru huye the)
    // =========================================================================
    
    /* 🤔 DOUBT: Humne .open() function toh chalaya hi nahi, fir open kaise hui?
       💡 REASON: C++ mein yeh 'Constructor-based opening' hai. Jab hum Object banate 
          waqt hi bracket mein "data.txt" dete hain, toh ofstream ka constructor 
          parde ke peeche file ko automatic create aur open kar deta hai.
       
       🤔 DOUBT: Humne yahan ios::out mode kyon nahi likha?
       💡 REASON: Kyunki ofstream ka matlab hi hai 'Output File Stream'. C++ default 
          argument binding use karta hai, isiliye compiler pehle se jaanta hai ki 
          aapka intent write karne ka hai, toh wo automatic ios::out laga deta hai.
    */
    ofstream outFile("data.txt"); 


    /* 🛡️ SECURITY CHECK (C language ki tarah verification):
       C language mein hum NULL check karte the, C++ mein hum direct object ko 
       if condition mein check karte hain (ya !outFile likhte hain) yeh dekhne ke 
       liye ki file safely open hui ya Operating System ne koi error diya.
    */
    if (!outFile) {
        cout << "Error: Operating System file ko open ya create nahi kar paya!" << endl;
        return 1; 
    }


    /* 🤔 DOUBT: outFile function hai ya object? Aur yeh cout << jaisa kyon dikh raha hai?
       💡 REASON: outFile ek OBJECT hai. C++ mein stream classes ke andar 'Operator Overloading' 
          kiya hua hai. Jo << operator cout ke sath screen par print karta tha, wahi << operator 
          jab file object (outFile) ke sath lagta hai, toh data ko screen ke badle 
          seedhe file ke andar bhej deta hai. Isiliye yeh cout jaisa lagta hai.
    */
    outFile << "Hello Ankur! Muskan is mastering C++." << endl;
    outFile << "Every 'Why' behind this code is now crystal clear." << endl;

    /* 🤔 WHY .close()? (Destructor toh hai hi, toh manual kyon?)
   1. ⏳ BUFFER FLUSH: Data seedhe disk par nahi, RAM buffer mein hota hai. 
      .close() karte hi data instantly Hard Disk par permanently safe ho jata hai.
   2. 🔒 RELEASE LOCK: File khulte hi OS use lock kar deta hai. 
      Manual .close() se lock usi waqt khul jata hai, taaki baaki software use use kar sakein.
*/
    outFile.close(); 
    
    cout << "Data safely written and buffer flushed to disk!" << endl;
    cout << "--------------------------------------------------" << endl;


    // =========================================================================
    // PART 2: READING DATA FROM THE FILE
    // =========================================================================
    
    // ifstream object banaya, iska constructor automatic ios::in (Read) mode le lega
    ifstream inFile("data.txt"); 

    if (!inFile) {
        cout << "Error: File hard disk par nahi mili!" << endl;
        return 1;
    }

    string line;
    cout << "Reading content directly from 'data.txt':" << endl;

/* 🤔 WHY inFile IN getline()? (cin ki jagah kyon?)
   1. SYNTAX: getline(SourceStream, TargetVariable).
   2. STREAM SWAP: 'cin' keyboard se data leta hai, 'inFile' Hard Disk ki file se juda hai.
   3. RESULT: Computer keyboard ka wait nahi karega, direct file se line-by-line data automatic read karega till EOF (End of File).
*/

    while (getline(inFile, line)) {
        cout << line << endl; // File se aayi hui line ko screen par display kar rahe hain
    }

    // Input stream ka resource aur lock release kiya
    inFile.close(); 

    return 0;
}