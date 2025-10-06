//
//  main.cpp
//  Prob3
//
//  Created by Hope CANO on 10/5/25.
//

#include <iostream>
using namespace std;

int main()
{
    //Declare and Initialize Variables
    double paycheck = 2600.00;
    double rent = 1000.00;
    double groceries = 300.00;
    double utilities = 150.00;
    double phoneBill = 90.00;
    double carPayment = 400.00;
    double streamingService = 30.00;
    double gas = 150.00;
    double gymMembership = 20.00;
    double percentageSave = 0.20;
    
    double totalExpenses = rent + groceries + utilities + phoneBill + carPayment +   streamingService + gas + gymMembership;
    
    double remainingBalance = paycheck - totalExpenses;
    
    double savings = percentageSave * remainingBalance;
    
    double finalAmount = remainingBalance - savings;
    
    //Output
    cout << "================ MONTHLY BUDGET BREAKDOWN ==================" << endl;
    cout << "Paycheck Received:            " << "$"<< paycheck << endl;
    cout << "\n" << endl;
    
    cout << "------------------ EXPENSES THIS MONTH ----------------------" << endl;
    
    cout << "Rent:                         " << "$" << rent             << endl;
    cout << "Groceries:                    " << "$" << groceries        << endl;
    cout << "Utilities:                    " << "$" << utilities        << endl;
    cout << "Phone Bill:                   " << "$" << phoneBill        << endl;
    cout << "Car Payment:                  " << "$" << carPayment       << endl;
    cout << "Streaming Services:           " << "$" << streamingService << endl;
    cout << "Gas:                          " << "$" << gas              << endl;
    cout << "Gym Membership:               " << "$" << gymMembership    << endl;
    
    cout << "\n" << endl;
    cout << "------------------ SAVINGS & DISCRETIONARY -----------------" << endl;
    cout << "Total Expenses:               " << "$" << totalExpenses << endl;
    cout << "Remaining Balance:            " << "$" << remainingBalance << endl;
    cout << "\n" << endl;
    cout << "You have decided to save " << percentageSave * 100 << "%" << " of what's left: " << endl;
    cout << "Amount Saved:                 " << "$" << savings << endl;
    cout << "Spending Money Left:          " << "$" << finalAmount << endl;
    
    cout << "=============================================================" << endl;
    
    return 0;
    
}
