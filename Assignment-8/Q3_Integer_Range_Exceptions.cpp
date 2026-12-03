#include <iostream>
using namespace std;

int main() {
    int number;
    cout << "Enter an integer: ";
    cin >> number;

    try {
        if (number < 0)
            throw 1;
        else if (number > 100)
            throw 2;
        cout << "Number is within the range 0 to 100." << endl;
    }
    catch (int error) {
        if (error == 1)
            cout << "Error: Number is negative." << endl;
        else
            cout << "Error: Number is greater than 100." << endl;
    }
    return 0;
}
