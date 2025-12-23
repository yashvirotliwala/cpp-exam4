#include<iostream>
#include<string>

using namespace std;

class BankAccount{
    protected:
    int accountNumber;
    string accountHolderName;
    double balance;

    public:

    BankAccount (int accountNumber, string accountHolderName,double balance){
        this->accountNumber = accountNumber;
        this->accountHolderName = accountHolderName;
        this->balance = balance;
    }
    void deposit(double amount){
        balance += amount;
        cout << "deopsit succesfull";
    }

    void withdraw(double amount){
        if (amount <= balance)
        {
            balance -= amount;
            cout << "withdrawal succesfull...";
        }else {
            cout << "withdrawal ifficieant...";
        }
        
    }

    double getBalance(){
        return balance;
    }

    void displayAccountInfo(){
        cout << "enter the account number : " << this->accountNumber;
        cout << "enter the account holder name : " << this->accountHolderName;
        cout << "enter the balance : " << this->balance;
    }
};

class SavingsAccount : public BankAccount{
    int interestRate;

    void calculateInterest(){

    }
};

class CheckingAccount : public BankAccount{
    int overdraftLimit;

    void calculateInterest(){

    }
};

class FixedDepositAccount : public BankAccount{
    int term;

    void calculateInterest(){

    }
};

int main(){

    BankAccount* act = NULL; 
    int accNo,choice,type;
    string name;
    double bal,amt,rate,limit;

    do
    {
        cout << "create bank account...";
        cout << "deposit amount...";
        cout << "withdraw amount...";
        cout << "calculate intrest rate...";
        cout << "display amount..";
        cout << "exit...";

        switch (choice)
        {
        case 1:{
            cout << "\n1.saving \n 2.checking \n 3.fixing";
            cin >> type;

            cout << "enter acc number : ";
            cin >> accNo;

            cout << "enter acc hoder name : ";
            cin >> name;

            cout << "current balance : ";
            cin >> bal;

            if (type == 1)
            {
                cout << "intrest rate :";
                cin >> rate;
            }
            
            break;
        }
        case 2:{
            cout << "enter deposit amount : ";
            cin >> amt;
            act->deposit(amt);
            break;
        }
        case 3:{
            cout << "enter withdrawal amount : ";
            cin >> amt;

            act->withdraw(amt);
            break;
        }
        case 4:{
            
            break;
        }
        case 5:{
            act->displayAccountInfo();
            break;
        }
        case 0:{
            cout << "thank youu..";
            break;
        }    
        default:
            cout << "invaild syntex...";
            break;
        }
    } while (choice != 0);
    
    
    return 0;
}