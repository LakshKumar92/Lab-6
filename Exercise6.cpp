#include <iostream>
using namespace std;

int main() {
    const int SIZE = 5;
    int marks1[SIZE], marks2[SIZE], printed[SIZE] = {0}, printedCount = 0;

    cout << "Enter marks for first 5 students:\n";
    for (int i = 0; i < SIZE; ++i) {
        cout << "Student " << (i + 1) << ": ";
        cin >> marks1[i];
    }

    cout << "Enter marks for next 5 students:\n";
    for (int i = 0; i < SIZE; ++i) {
        cout << "Student " << (i + 6) << ": ";
        cin >> marks2[i];
    }

    cout << "\nCommon marks in both arrays: ";
    bool found = false;

    for (int i = 0; i < SIZE; ++i) {
        for (int j = 0; j < SIZE; ++j) {
            if (marks1[i] == marks2[j]) {

                // Check if already printed
                bool alreadyPrinted = false;
                for (int k = 0; k < printedCount; ++k) {
                    if (printed[k] == marks1[i]) {
                        alreadyPrinted = true;
                        break;
                    }
                }

                if (!alreadyPrinted) {
                    cout << marks1[i] << " ";
                    printed[printedCount++] = marks1[i];
                    found = true;
                }

                break;
            }
        }
    }

    if (!found) {
        cout << "None";
    }

    cout << endl;
}