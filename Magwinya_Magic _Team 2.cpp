#include <iostream>
#include <string>
using namespace std;

// Constants
const double PRICE_PER_MAGWINYA = 5.0;
const int MAX_ORDERS = 100;

// Parallel arrays
string orderIDs[MAX_ORDERS];
string customerNames[MAX_ORDERS];
int quantities[MAX_ORDERS];
double totals[MAX_ORDERS];

int orderCount = 0;

// Function to calculate total price with discount
double calculateTotal(int quantity) {
    double total = quantity * PRICE_PER_MAGWINYA;
    double discount = 0;

    if (quantity > 1) {
        int discountPercent = quantity + 3;
        discount = total * discountPercent / 100.0;
    }

    return total - discount;
}

// Function to place a new order
void placeOrder() {
    if (orderCount >= MAX_ORDERS) {
        cout << "Order limit reached. Cannot add more orders.\n";
        return;
    }

    string orderID, customerName;
    int quantity;

    cout << "Enter Order ID: ";
    cin >> orderID;

    cout << "Enter Customer Name: ";
    cin.ignore(); // to clear input buffer
    getline(cin, customerName);

    cout << "Enter number of magwinyas: ";
    cin >> quantity;

    if (quantity <= 0) {
        cout << "Invalid quantity. Must be greater than 0.\n";
        return;
    }

    double total = calculateTotal(quantity);

    // Store data in arrays
    orderIDs[orderCount] = orderID;
    customerNames[orderCount] = customerName;
    quantities[orderCount] = quantity;
    totals[orderCount] = total;
    orderCount++;

    cout << "Order added successfully. Total: R" << total << endl;
}

// Function to display all orders
void displayOrders() {
    if (orderCount == 0) {
        cout << "No orders to display.\n";
        return;
    }

    cout << "\n--- All Orders ---\n";
    cout << "OrderID\tCustomer\tQty\tTotal(R)\n";
    cout << "---------------------------------------\n";

    for (int i = 0; i < orderCount; i++) {
        cout << orderIDs[i] << "\t" << customerNames[i]
             << "\t" << quantities[i] << "\t" << totals[i] << endl;
    }
}

// Function to find an order by ID
void findOrder() {
    string searchID;
    cout << "Enter Order ID to find: ";
    cin >> searchID;

    bool found = false;

    for (int i = 0; i < orderCount; i++) {
        if (orderIDs[i] == searchID) {
            cout << "Order Found:\n";
            cout << "Order ID: " << orderIDs[i] << endl;
            cout << "Customer: " << customerNames[i] << endl;
            cout << "Quantity: " << quantities[i] << endl;
            cout << "Total: R" << totals[i] << endl;
            found = true;
            break;
        }
    }

    if (!found) {
        cout << "Order not found.\n";
    }
}

// Function to calculate total revenue
void calculateRevenue() {
    double sum = 0;

    for (int i = 0; i < orderCount; i++) {
        sum += totals[i];
    }

    cout << "Total Revenue: R" << sum << endl;
}

// Main menu
int main() {
    int choice;

    do {
        cout << "\n=== Magwinya Order System ===\n";
        cout << "1. Place a new order\n";
        cout << "2. Display all orders\n";
        cout << "3. Find order by Order ID\n";
        cout << "4. Calculate total revenue\n";
        cout << "5. Exit\n";
        cout << "Enter your choice (1-5): ";
        cin >> choice;

        switch (choice) {
            case 1:
                placeOrder();
                break;
            case 2:
                displayOrders();
                break;
            case 3:
                findOrder();
                break;
            case 4:
                calculateRevenue();
                break;
            case 5:
                cout << "Exiting... Goodbye!\n";
                break;
            default:
                cout << "Invalid choice. Try again.\n";
        }

    } while (choice != 5);

    return 0;
}
