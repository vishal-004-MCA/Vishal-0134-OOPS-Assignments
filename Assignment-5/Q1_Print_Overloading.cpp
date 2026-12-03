#include <iostream>
#include <string>
using namespace std;

class Print {
public:
    void display(int value) {
        cout << "Integer: " << value << endl;
    }

    void display(double value) {
        cout << "Double: " << value << endl;
    }

    void display(string value) {
        cout << "String: " << value << endl;
    }
};

int main() {
    Print p;
    p.display(10);
    p.display(12.5);
    p.display("Hello C++");
    return 0;
}
