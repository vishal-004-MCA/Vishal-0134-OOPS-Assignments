#include <iostream>
using namespace std;

template <class T>
class ArrayOperations {
    T arr[5];
public:
    void input() {
        cout << "Enter 5 elements: ";
        for (int i = 0; i < 5; i++)
            cin >> arr[i];
    }

    void display() {
        cout << "Array elements: ";
        for (int i = 0; i < 5; i++)
            cout << arr[i] << " ";
        cout << endl;
    }

    void largest() {
        T maxValue = arr[0];
        for (int i = 1; i < 5; i++) {
            if (arr[i] > maxValue)
                maxValue = arr[i];
        }
        cout << "Largest element: " << maxValue << endl;
    }
};

int main() {
    ArrayOperations<int> a;
    a.input();
    a.display();
    a.largest();
    return 0;
}
