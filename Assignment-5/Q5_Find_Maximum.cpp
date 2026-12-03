#include <iostream>
using namespace std;

class Maximum {
public:
    int findMax(int a, int b) {
        return (a > b) ? a : b;
    }

    int findMax(int a, int b, int c) {
        int largest = a;
        if (b > largest) largest = b;
        if (c > largest) largest = c;
        return largest;
    }

    double findMax(double a, double b) {
        return (a > b) ? a : b;
    }
};

int main() {
    Maximum m;
    cout << "Greater of two integers: " << m.findMax(10, 20) << endl;
    cout << "Greatest of three integers: " << m.findMax(10, 30, 20) << endl;
    cout << "Greater decimal number: " << m.findMax(5.6, 4.8) << endl;
    return 0;
}
