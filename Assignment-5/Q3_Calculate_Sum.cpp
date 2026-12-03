#include <iostream>
using namespace std;

class Calculator {
public:
    int sum(int a, int b) {
        return a + b;
    }

    int sum(int a, int b, int c) {
        return a + b + c;
    }

    double sum(double a, double b) {
        return a + b;
    }
};

int main() {
    Calculator c;
    cout << "Sum of two integers: " << c.sum(5, 10) << endl;
    cout << "Sum of three integers: " << c.sum(2, 4, 6) << endl;
    cout << "Sum of decimal numbers: " << c.sum(2.5, 3.7) << endl;
    return 0;
}
