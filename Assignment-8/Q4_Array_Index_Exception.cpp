#include <iostream>
using namespace std;

int main() {
    int arr[5] = {10, 20, 30, 40, 50};
    int index;
    cout << "Enter array index (0 to 4): ";
    cin >> index;

    try {
        if (index < 0 || index >= 5)
            throw index;
        cout << "Element: " << arr[index] << endl;
    }
    catch (int) {
        cout << "Error: Index is outside the valid array range." << endl;
    }
    return 0;
}
