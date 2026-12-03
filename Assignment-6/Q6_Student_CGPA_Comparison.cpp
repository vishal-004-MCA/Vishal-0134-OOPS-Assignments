#include <iostream>
using namespace std;

class Student {
    double cgpa;
public:
    Student(double c) { cgpa = c; }

    bool operator==(Student s) {
        return cgpa == s.cgpa;
    }

    bool operator>(Student s) {
        return cgpa > s.cgpa;
    }
};

int main() {
    Student s1(8.2), s2(8.7);

    if (s1 == s2)
        cout << "Both students have the same CGPA." << endl;
    else
        cout << "Students have different CGPAs." << endl;

    if (s1 > s2)
        cout << "First student has higher CGPA." << endl;
    else if (s2 > s1)
        cout << "Second student has higher CGPA." << endl;
    else
        cout << "Both students have equal CGPA." << endl;

    return 0;
}
