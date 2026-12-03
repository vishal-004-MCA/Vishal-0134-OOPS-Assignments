#include <iostream>
using namespace std;

template <class T>
void swapValues(T &a, T &b) {
    T temp = a;
    a = b;
    b = temp;
}

int main() {
    int x = 10, y = 20;
    cout << "Integers before swap: " << x << " " << y << endl;
    swapValues(x, y);
    cout << "Integers after swap: " << x << " " << y << endl;

    char a = 'A', b = 'B';
    cout << "Characters before swap: " << a << " " << b << endl;
    swapValues(a, b);
    cout << "Characters after swap: " << a << " " << b << endl;
    return 0;
}
