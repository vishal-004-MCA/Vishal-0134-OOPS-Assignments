#include <iostream>
using namespace std;

template <class T>
T maximum(T a, T b) {
    return (a > b) ? a : b;
}

int main() {
    cout << "Greater integer: " << maximum(10, 20) << endl;
    cout << "Greater decimal: " << maximum(4.5, 3.2) << endl;
    return 0;
}
