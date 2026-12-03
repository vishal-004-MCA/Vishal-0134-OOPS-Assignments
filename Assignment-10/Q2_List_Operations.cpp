#include <iostream>
#include <list>
using namespace std;

int main() {
    list<int> numbers;

    numbers.push_front(20);
    numbers.push_front(10);
    numbers.push_back(30);
    numbers.push_back(40);

    cout << "List after insertion: ";
    for (int value : numbers)
        cout << value << " ";
    cout << endl;

    numbers.pop_front();
    numbers.pop_back();

    cout << "List after removing first and last elements: ";
    for (int value : numbers)
        cout << value << " ";
    cout << endl;
    return 0;
}
