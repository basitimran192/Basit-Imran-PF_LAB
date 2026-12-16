#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main()
{
    // Declare tax rate
    const double TAX_RATE = 0.18;

    // Declare variables
    string itemName;
    double price, subtotal, tax, total;
    int quantity;

    // Take input from user
    cout << "Enter item name: ";
    getline(cin, itemName);

    cout << "Enter unit price: ";
    cin >> price;

    cout << "Enter quantity: ";
    cin >> quantity;

    // Calculate shopping bill
    subtotal = price * quantity;
    tax = subtotal * TAX_RATE;
    total = subtotal + tax;

    // Display shopping bill
    cout << fixed << setprecision(2);

    cout << "\n---------- BILL ----------\n";
    cout << "Item             : " << itemName << endl;
    cout << "Subtotal         : Rs. " << subtotal << endl;
    cout << "Tax (18%)        : Rs. " << tax << endl;
    cout << "Total            : Rs. " << total << endl;
    cout << "--------------------------\n";

    return 0;
}

