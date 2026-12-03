#include <iostream>
using namespace std;

int main() {
    int age;
    cout << "Enter your age: ";
    cin >> age;

    try {
        if (age < 0)
            throw age;
        cout << "Age: " << age << endl;
    }
    catch (int) {
        cout << "Error: Age cannot be negative." << endl;
    }
    return 0;
}
