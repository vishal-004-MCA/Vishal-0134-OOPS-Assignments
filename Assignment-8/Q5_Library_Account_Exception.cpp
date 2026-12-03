#include <iostream>
using namespace std;

class LibraryAccount {
    int availableBooks;
public:
    LibraryAccount(int books) {
        availableBooks = books;
    }

    void issueBook(int amount) {
        if (amount > availableBooks)
            throw amount;
        availableBooks = availableBooks - amount;
        cout << amount << " book(s) issued successfully." << endl;
        cout << "Books remaining: " << availableBooks << endl;
    }
};

int main() {
    LibraryAccount account(5);
    int amount;
    cout << "Enter number of books to issue: ";
    cin >> amount;

    try {
        account.issueBook(amount);
    }
    catch (int) {
        cout << "Error: Requested books exceed available books." << endl;
    }
    return 0;
}
