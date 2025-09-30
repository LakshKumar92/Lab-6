#include <iostream>
using namespace std;

int main() {
    int num=0, sum = 0;

    do {
        cout << "Enter a number (4 or more digits): ";
        cin >> num;
    } while (num < 1000);  


    while (num > 9) {
        sum = 0;
        int temp = num;

        while (temp > 0) {
            sum += temp % 10;
            temp /= 10;
        }

        num = sum;
    }

    cout << "Digital root of number: " << num << endl;

}