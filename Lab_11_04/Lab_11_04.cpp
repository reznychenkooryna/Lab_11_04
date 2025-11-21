#include "text_processor.h"
#include <iostream>

using namespace std;

int main() {
    string fname, resultFile;
    int choice;

    do {
        Menu();
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Enter input file name: ";
            cin >> fname;
            CreateTXT(fname);
            break;
        case 2:
            cout << "Enter file name to display: ";
            cin >> fname;
            PrintTXT(fname);
            break;
        case 3:
            cout << "Enter input file name: ";
            cin >> fname;
            cout << "Enter output file name: ";
            cin >> resultFile;
            ProcessMaxWords(fname, resultFile);
            cout << "Processed max words written to " << resultFile << endl;
            break;
        case 0:
            cout << "Exiting program." << endl;
            break;
        default:
            cout << "Invalid choice! Try again." << endl;
        }

    } while (choice != 0);

    return 0;
}
