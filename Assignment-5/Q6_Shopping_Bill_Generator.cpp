#include <iostream>
using namespace std;

class Bill {
public:
    double calculateBill(double quantity, double price) {
        return quantity * price;
    }

    double calculateBill(double quantity1, double price1,
                         double quantity2, double price2) {
        return quantity1 * price1 + quantity2 * price2;
    }

    double calculateBill(double amount, double discountPercent, int) {
        return amount - (amount * discountPercent / 100);
    }
};

int main() {
    Bill b;
    cout << "Bill for one item: " << b.calculateBill(3, 50) << endl;
    cout << "Bill for two items: " << b.calculateBill(2, 40, 3, 20) << endl;
    cout << "Bill after discount: " << b.calculateBill(500, 10, 0) << endl;
    return 0;
}
