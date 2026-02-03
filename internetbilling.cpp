#include <iostream>
#include <iomanip>
#include <cctype> // For toupper()

using namespace std;

int main() {
    char package;
    double hours, totalBill;
    
    // Display menu
    cout << "Select a subscription package (A, B, or C): ";
    cin >> package;
    
    // Input validation for package
    if (toupper(package) != 'A' && toupper(package) != 'B' && toupper(package) != 'C') {
        cout << "Error: Invalid package selection. Please restart and choose A, B, or C." << endl;
        return 1; // Terminate program
    }
    
    cout << "Enter the number of hours used: ";
    cin >> hours;
    
    // Input validation for hours
    if (hours < 0 || hours > 744) {
        cout << "Error: Hours must be between 0 and 744." << endl;
        return 1; // Terminate program
    }
    
    // Set output formatting
    cout << fixed << setprecision(2);
    
    // Calculate bill
    if (toupper(package) == 'A') {
        totalBill = 9.95;
        if (hours > 10) {
            totalBill += (hours - 10) * 2.00;
        }
    } else if (toupper(package) == 'B') {
        totalBill = 14.95;
        if (hours > 20) {
            totalBill += (hours - 20) * 1.00;
        }
    } else { // Package C
        totalBill = 19.95;
    }
    
    // Display result
    cout << "Your total amount due is: $" << totalBill << endl;
    
    return 0;
}
