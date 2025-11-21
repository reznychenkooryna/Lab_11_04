#include "text_processor.h"
#include <iostream>
#include <fstream>
#include <limits>
#include <cctype>

using namespace std;

void CreateTXT(const string& fname) {
    ofstream fout(fname);
    if (!fout) {
        cout << "Error opening file for writing!" << endl;
        return;
    }

    char ch;
    string line;
    do {
        cin.ignore(numeric_limits<streamsize>::max(), '\n'); // очищення буфера
        cout << "Enter line: ";
        getline(cin, line);
        fout << line << endl;

        cout << "Continue? (y/n): ";
        cin >> ch;
    } while (ch == 'y' || ch == 'Y');
}

void PrintTXT(const string& fname) {
    ifstream fin(fname);
    if (!fin) {
        cout << "Error opening file for reading!" << endl;
        return;
    }

    string line;
    while (getline(fin, line)) {
        cout << line << endl;
    }
    cout << endl;
}

string MaxWordInLine(const string& line) {
    string maxWord, word;
    int maxLen = 0;

    for (size_t i = 0; i <= line.size(); i++) {
        if (i < line.size() && !isspace(line[i])) {
            word += line[i];
        }
        else {
            if (word.length() > maxLen) {
                maxLen = word.length();
                maxWord = word;
            }
            word.clear();
        }
    }
    return maxWord;
}

void ProcessMaxWords(const string& inputFile, const string& outputFile) {
    ifstream fin(inputFile);
    ofstream fout(outputFile);

    if (!fin || !fout) {
        cout << "Error opening file!" << endl;
        return;
    }

    string line;
    while (getline(fin, line)) {
        string maxWord = MaxWordInLine(line);
        fout << maxWord << " " << maxWord.length() << endl;
    }
}

void Menu() {
    cout << "Menu:" << endl;
    cout << "1. Create text file" << endl;
    cout << "2. Display text file" << endl;
    cout << "3. Process text file for max words" << endl;
    cout << "0. Exit" << endl;
}
