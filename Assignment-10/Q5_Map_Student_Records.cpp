#include <iostream>
#include <map>
#include <string>
using namespace std;

int main() {
    map<int, string> students;
    int choice, roll;
    string name;

    do {
        cout << "\n1. Insert student\n2. Search by roll number";
        cout << "\n3. Display all records\n0. Exit\nEnter choice: ";
        cin >> choice;

        if (choice == 1) {
            cout << "Enter roll number and name: ";
            cin >> roll >> name;
            students[roll] = name;
        } else if (choice == 2) {
            cout << "Enter roll number to search: ";
            cin >> roll;
            map<int, string>::iterator it = students.find(roll);
            if (it != students.end())
                cout << "Student name: " << it->second << endl;
            else
                cout << "Record not found." << endl;
        } else if (choice == 3) {
            for (map<int, string>::iterator it = students.begin();
                 it != students.end(); ++it) {
                cout << "Roll number: " << it->first
                     << ", Name: " << it->second << endl;
            }
        }
    } while (choice != 0);

    return 0;
}
