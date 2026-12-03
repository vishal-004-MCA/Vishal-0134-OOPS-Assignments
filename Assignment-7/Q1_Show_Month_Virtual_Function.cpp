#include <iostream>
using namespace std;

class Month {
public:
    virtual void show() {
        cout << "Current month is October" << endl;
    }
};

class NextMonth : public Month {
public:
    void show() {
        cout << "Next month will be November" << endl;
    }
};

int main() {
    Month m;
    NextMonth n;
    m.show();
    n.show();
    return 0;
}
