#include <iostream>
using namespace std;

// Function prototypes
void displayMenu();
double calculateItemTotal(double price, int quantity);
double calculateFinalBill(double total, double taxRate);

int main() {
    int choice, quantity;
    double totalBill = 0.0;
    
    do {
        displayMenu();
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice >= 1 && choice <= 5) {
            cout << "Enter quantity: ";
            cin >> quantity;
            double itemPrice = 0.0;
            
            // Assign price based on choice
            switch (choice) {
                case 1: itemPrice = 250.0; break; // Pizza
                case 2: itemPrice = 150.0; break; // Burger
                case 3: itemPrice = 80.0;  break; // Fries
                case 4: itemPrice = 120.0; break; // Soda
                case 5: itemPrice = 200.0; break; // Dessert
            }
            
            totalBill += calculateItemTotal(itemPrice, quantity);
        }
    } while (choice != 6);

    double finalBill = calculateFinalBill(totalBill, 0.10); // 10% tax
    cout << "Final Bill (with 10% tax): " << finalBill << endl;
    return 0;
}

void displayMenu() {
    cout << "\nRestaurant Menu\n";
    cout << "1. Pizza      - Rs.250\n";
    cout << "2. Burger     - Rs.150\n";
    cout << "3. Fries      - Rs.80\n";
    cout << "4. Soda       - Rs.120\n";
    cout << "5. Dessert    - Rs.200\n";
    cout << "6. Exit & Pay Bill\n";
}

double calculateItemTotal(double price, int quantity) {
    return price * quantity;
}

double calculateFinalBill(double total, double taxRate) {
    return total + (total * taxRate);
}
