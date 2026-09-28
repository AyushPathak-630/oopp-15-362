#include <iomanip>
#include <iostream>
#include <string>
#include <vector>

using namespace std;

class Item {
public:
    string name;
    int quantity;
    double price;
};

void displayCart(const vector<Item>& cart) {
    cout << "\nShopping Cart\n";
    cout << left << setw(25) << "Item"
         << right << setw(10) << "Quantity"
         << setw(15) << "Unit Price"
         << setw(15) << "Amount" << '\n';
    cout << string(65, '-') << '\n';

    cout << fixed << setprecision(2);
    for (const auto& item : cart) {
        cout << left << setw(25) << item.name
             << right << setw(10) << item.quantity
             << setw(15) << item.price
             << setw(15) << item.quantity * item.price << '\n';
    }
}

double calculateTotal(const vector<Item>& cart) {
    double total = 0.0;

    for (const auto& item : cart) {
        total += item.quantity * item.price;
    }

    return total;
}

void applyDiscount(vector<Item>& cart) {
    for (auto& item : cart) {
        if (item.price > 1000.0) {
            item.price *= 0.90;
        }
    }
}

Item findMostExpensiveItem(const vector<Item>& cart) {
    Item mostExpensive = cart.front();

    for (const auto& item : cart) {
        if (item.price > mostExpensive.price) {
            mostExpensive = item;
        }
    }

    return mostExpensive;
}

int main() {
    vector<Item> cart;
    int itemCount;

    cout << "Enter the number of items: ";
    cin >> itemCount;

    for (int index = 0; index < itemCount; ++index) {
        Item item;

        cout << "\nEnter details for item " << index + 1 << ":\n";
        cout << "Name: ";
        cin >> ws;
        getline(cin, item.name);
        cout << "Quantity: ";
        cin >> item.quantity;
        cout << "Unit price: ";
        cin >> item.price;

        cart.push_back(item);
    }

    if (cart.empty()) {
        cout << "The cart is empty.\n";
        return 0;
    }

    displayCart(cart);
    cout << "\nTotal amount payable: Rs. " << fixed << setprecision(2)
         << calculateTotal(cart) << '\n';

    const auto mostExpensiveItem = findMostExpensiveItem(cart);
    cout << "Most expensive item: " << mostExpensiveItem.name
         << " (Rs. " << mostExpensiveItem.price << ")\n";

    applyDiscount(cart);

    cout << "\nCart after applying 10% discount to items priced above Rs. 1000:\n";
    displayCart(cart);
    cout << "\nUpdated cart total: Rs. " << fixed << setprecision(2)
         << calculateTotal(cart) << '\n';

    return 0;
}
