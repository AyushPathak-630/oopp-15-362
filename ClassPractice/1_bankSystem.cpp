#include <iostream>
using namespace std;

int main(){
    int choice;
    float balance = 5000.0;
    float amount;
    cout << "<-----Bank Management System----->\n";
    cout << "Press 1 to Show Balance\n";
    cout << "Press 2 to withdraw money\n";
    cout << "Press 3 to deposit money\n";
    cout << "Enter the choice:\n";
    cin >> choice;

    switch(choice)
        case 1: {cout << "Your current balance is " << balance << endl;
        break;
        
        case 2: 
            cout << "Enter amount to withdraw";
            cin >> amount;
            if(amount <= balance){
                balance -= amount;
                cout << "withdrawal successful.\n";
                cout << "Updated balance: " << balance << endl;
            }
            break;
        
        case 3:
            cout << "Enter amount to deposit";
            cin >> amount;
            balance += amount;
            cout << "Deposit successful\n";
            cout << "Updated balance: " << balance << endl;

        default:
            cout << "Invalid choice\n";
    }

    cout << "Thank you!";
    return 0;    
}