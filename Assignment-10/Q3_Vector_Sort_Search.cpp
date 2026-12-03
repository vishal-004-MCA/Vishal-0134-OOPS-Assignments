#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    vector<int> numbers;
    int value, key;

    cout << "Enter 5 integers: ";
    for (int i = 0; i < 5; i++) {
        cin >> value;
        numbers.push_back(value);
    }

    sort(numbers.begin(), numbers.end());

    cout << "Sorted elements: ";
    for (int i = 0; i < numbers.size(); i++)
        cout << numbers[i] << " ";
    cout << endl;

    cout << "Enter value to search: ";
    cin >> key;

    if (binary_search(numbers.begin(), numbers.end(), key))
        cout << "Value found." << endl;
    else
        cout << "Value not found." << endl;

    return 0;
}
