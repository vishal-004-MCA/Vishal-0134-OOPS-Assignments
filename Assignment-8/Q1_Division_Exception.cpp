#include <iostream>
using namespace std;

int main() {
    double numerator, denominator;
    cout << "Enter numerator and denominator: ";
    cin >> numerator >> denominator;

    try {
        if (denominator == 0)
            throw denominator;
        cout << "Result: " << numerator / denominator << endl;
    }
    catch (double) {
        cout << "Error: Division by zero is not allowed." << endl;
    }
    return 0;
}
