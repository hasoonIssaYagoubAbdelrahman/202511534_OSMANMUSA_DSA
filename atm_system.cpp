#include <iostream>
#include <iomanip>

using namespace std;

// Function to display the main ATM menu
void renderMainMenu() {
    cout << "\n====================================\n";
    cout << "        WELCOME TO ATM SYSTEM       \n";
    cout << "====================================\n";
    cout << "1. Check Current Balance\n";
    cout << "2. Deposit Money\n";
    cout << "3. Withdraw Money\n";
    cout << "4. Exit Transaction\n";
    cout << "------------------------------------\n";
    cout << "Please select an option (1-4): ";
}

// Function to handle all banking operations
void executeAtmOperations() {
    double currentBalance = 1000.0; // Initial default balance
    int userSelection = 0;
    double transactionAmount = 0.0;

    do {
        renderMainMenu();
        cin >> userSelection;

        switch (userSelection) {
            case 1:
                cout << "\n[Your Current Balance]: $" << fixed << setprecision(2) << currentBalance << endl;
                break;
            case 2:
                cout << "\nEnter the amount to deposit: ";
                cin >> transactionAmount;
                if (transactionAmount > 0) {
                    currentBalance += transactionAmount;
                    cout << "Deposit successful! New Balance: $" << currentBalance << endl;
                } else {
                    cout << " Error: Deposit amount must be greater than zero!\n";
                }
                break;
            case 3:
                cout << "\nEnter the amount to withdraw: ";
                cin >> transactionAmount;
                if (transactionAmount > 0 && transactionAmount <= currentBalance) {
                    currentBalance -= transactionAmount;
                    cout << "Withdrawal successful! Remaining Balance: $" << currentBalance << endl;
                } else if (transactionAmount > currentBalance) {
                    cout << " Error: Insufficient funds for this transaction!\n";
                } else {
                    cout << " Error: Invalid withdrawal amount!\n";
                }
                break;
            case 4:
                cout << "\nThank you for using our banking services. Have a great day!\n";
                break;
            default:
                cout << " Invalid choice! Please enter a number from 1 to 4.\n";
        }
    } while (userSelection != 4);
}

int main() {
    // Start the ATM system
    executeAtmOperations();
    return 0;
}
