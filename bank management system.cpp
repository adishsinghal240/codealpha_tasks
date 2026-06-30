#include <iostream>
#include <string>
using namespace std;

// Transaction Class
class Transaction
{
public:
    string type;
    float amount;
};

// Account Class
class Account
{
public:
    int accountNumber;
    float balance;

    Transaction t[20];
    int count = 0;

    void createAccount()
    {
        cout << "Enter Account Number: ";
        cin >> accountNumber;

        balance = 0;

        cout << "Account Created Successfully!" << endl;
    }

    void deposit()
    {
        float amount;

        cout << "Enter Deposit Amount: ";
        cin >> amount;

        balance = balance + amount;

        t[count].type = "Deposit";
        t[count].amount = amount;
        count++;

        cout << "Money Deposited Successfully!" << endl;
    }

    void withdraw()
    {
        float amount;

        cout << "Enter Withdrawal Amount: ";
        cin >> amount;

        if (amount <= balance)
        {
            balance = balance - amount;

            t[count].type = "Withdraw";
            t[count].amount = amount;
            count++;

            cout << "Money Withdrawn Successfully!" << endl;
        }
        else
        {
            cout << "Insufficient Balance!" << endl;
        }
    }

    void transfer(Account &receiver)
    {
        float amount;

        cout << "Enter Transfer Amount: ";
        cin >> amount;

        if (amount <= balance)
        {
            balance = balance - amount;
            receiver.balance = receiver.balance + amount;

            t[count].type = "Transfer";
            t[count].amount = amount;
            count++;

            cout << "Transfer Successful!" << endl;
        }
        else
        {
            cout << "Insufficient Balance!" << endl;
        }
    }

    void showBalance()
    {
        cout << "\nCurrent Balance = Rs. " << balance << endl;
    }

    void showTransactions()
    {
        cout << "\nTransaction History\n";

        if (count == 0)
        {
            cout << "No Transactions Available." << endl;
        }
        else
        {
            for (int i = 0; i < count; i++)
            {
                cout << i + 1 << ". "
                     << t[i].type
                     << " : Rs. "
                     << t[i].amount << endl;
            }
        }
    }
};

// Customer Class
class Customer
{
public:
    string name;
    int customerID;

    Account account;

    void createCustomer()
    {
        cout << "Enter Customer Name: ";
        cin >> name;

        cout << "Enter Customer ID: ";
        cin >> customerID;

        account.createAccount();
    }

    void displayCustomer()
    {
        cout << "\n----- Customer Details -----" << endl;
        cout << "Customer Name : " << name << endl;
        cout << "Customer ID   : " << customerID << endl;
        cout << "Account Number: " << account.accountNumber << endl;
        cout << "Balance       : Rs. " << account.balance << endl;
    }
};

int main()
{
    Customer c1, c2;

    cout << "Create Customer 1\n";
    c1.createCustomer();

    cout << "\nCreate Customer 2\n";
    c2.createCustomer();

    int choice;

    do
    {
        cout << "\n========== BANK MENU ==========" << endl;
        cout << "1. Deposit" << endl;
        cout << "2. Withdraw" << endl;
        cout << "3. Transfer Money" << endl;
        cout << "4. View Balance" << endl;
        cout << "5. View Transactions" << endl;
        cout << "6. View Customer Details" << endl;
        cout << "7. Exit" << endl;

        cout << "Enter Choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                c1.account.deposit();
                break;

            case 2:
                c1.account.withdraw();
                break;

            case 3:
                c1.account.transfer(c2.account);
                break;

            case 4:
                c1.account.showBalance();
                break;

            case 5:
                c1.account.showTransactions();
                break;

            case 6:
                c1.displayCustomer();
                break;

            case 7:
                cout << "Thank You!" << endl;
                break;

            default:
                cout << "Invalid Choice!" << endl;
        }

    } while(choice != 7);

    return 0;
}