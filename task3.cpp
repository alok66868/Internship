#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class BankAccount
{
private:
    int accNo;
    string name;
    float balance;

public:
    void createAccount()
    {
        cout << "\nEnter Account Number : ";
        cin >> accNo;

        cin.ignore();

        cout << "Enter Customer Name : ";
        getline(cin, name);

        cout << "Enter Initial Balance : ";
        cin >> balance;
    }

    void deposit()
    {
        float amount;

        cout << "Enter amount to deposit : ";
        cin >> amount;

        balance += amount;

        cout << "Amount deposited successfully.\n";
    }

    void withdraw()
    {
        float amount;

        cout << "Enter amount to withdraw : ";
        cin >> amount;

        if (amount > balance)
        {
            cout << "Insufficient balance.\n";
        }
        else
        {
            balance -= amount;
            cout << "Withdrawal successful.\n";
        }
    }

    void showDetails()
    {
        cout << "\n------ Account Details ------\n";
        cout << "Account Number : " << accNo << endl;
        cout << "Customer Name  : " << name << endl;
        cout << "Balance        : " << balance << endl;
    }

    void saveToFile()
    {
        ofstream file("bankData.txt", ios::app);

        file << accNo << endl;
        file << name << endl;
        file << balance << endl;

        file.close();
    }
};

int main()
{
    BankAccount user;
    int choice;

    cout << "===== BANK MANAGEMENT SYSTEM =====\n";

    user.createAccount();

    do
    {
        cout << "\n1. Deposit\n";
        cout << "2. Withdraw\n";
        cout << "3. Show Balance\n";
        cout << "4. Save Data\n";
        cout << "5. Exit\n";

        cout << "\nEnter your choice : ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            user.deposit();
            break;

        case 2:
            user.withdraw();
            break;

        case 3:
            user.showDetails();
            break;

        case 4:
            user.saveToFile();
            cout << "Data saved successfully.\n";
            break;

        case 5:
            cout << "Thank You...\n";
            break;

        default:
            cout << "Invalid choice.\n";
        }

    } while (choice != 5);

    return 0;
}