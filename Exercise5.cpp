#include <iostream>
using namespace std;

int main() {
    int SIZE = 10, pass_marks[10], fail_marks[10], pass_count = 0, fail_count = 0, marks=0, fail_sum = 0, pass_sum = 0;

    cout << "Enter quiz marks for up to 10 students (-1 to exit):\n";
    for (int i = 1; i <= SIZE; i++) {
        cout << "Enter mark for student " << i << ": ";
        cin >> marks;
        
        if (marks == -1) {
            break;
        }

        if (marks >= 5 && marks <= 10) {
            pass_marks[pass_count++] = marks;

        } else if (marks >= 0 && marks < 5) {
            fail_marks[fail_count++] = marks;
        } else {
            cout << "Invalid mark. Please enter a mark between 0 and 10, or -1 to exit.\n";
            --i;
            continue;
        }

    }


    // Display pass marks and average
    cout << "\nPass students marks: ";
    for (int i = 0; i < pass_count; ++i) {
        cout << pass_marks[i] << " ";
        pass_sum += pass_marks[i];
    }

    if (pass_count > 0)
        cout << "\nAverage of pass marks: " << (float)pass_sum / pass_count << endl;
    else
        cout << "\nNo pass marks entered.\n";


    // Display fail marks and average
    cout << "\nFail students marks: ";
    for (int i = 0; i < fail_count; ++i) {
        cout << fail_marks[i] << " ";
        fail_sum += fail_marks[i];
    }

    if (fail_count > 0)
        cout << "\nAverage of fail marks: " << (float)fail_sum / fail_count << endl;
    else
        cout << "\nNo fail marks entered.\n";

}