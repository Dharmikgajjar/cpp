#include <iostream>
#include <string>
using namespace std;


class bankaccount {
    private:
    int accountnumber;
    string holdername;
    double balance;   

    public:

    bankaccount(int acn, string n, double b=0) {
            accountnumber=acn;
            holdername=n;
            balance=b;
        }

    void deposit(double amount) {
        balance += amount;
        cout << "Deposited " << amount << ", balance: " << balance << endl;
    }

    virtual void withdraw(double amount) {
        if(amount <= balance) {
            balance -= amount;
            cout << "Withdrawn " << amount << ", balance: " << getbalance() << endl;
        } 
    }

    double getbalance() const {
         return balance;
         }
    void setbalance(double b) {
        balance = b;
    }

    int getaccountnumber() const {
        return accountnumber;
    }

    virtual void printinfo() const {
        cout << "account No: " << accountnumber<< "| Holder: " << holdername<< "| balance: " <<getbalance() << endl;
    }
    virtual void interest() const {
    cout << "This account type doesnt earn any interest." << endl;
}

    virtual ~bankaccount() {

    }

    
};


class savingsaccount : public bankaccount {
double interestrate;
public:
    savingsaccount(int acn, string n, double b, double rate)
        : bankaccount(acn, n, b)
             {
             interestrate=rate;
        }

    void interest() const  {
        cout << "interest on savings: " << getbalance()* interestrate / 100 << endl;
    }
};


class checkingaccount : public bankaccount {
    double overdraftlimit;
public:
    checkingaccount(int acn, string n, double b, double lim)
        : bankaccount(acn, n, b) {
             overdraftlimit=lim;
        }

    void withdraw(double amount)  {
        if (amount <= getbalance() + overdraftlimit) {
            setbalance(getbalance() - amount);
            cout << "withdrawn " << amount << ", balance: " << getbalance() << endl;
        } else {
            cout << "Overdraft limit exceeded" << endl;
        }
    }

};


class fixeddepositaccount : public bankaccount {
    int term;
    double rate;
public:
    fixeddepositaccount(int acn, string n, double b, int t, double r)
        : bankaccount(acn, n, b) {
            rate=r;
            term=t;
        }

    void interest() const  {
        cout << "fd interest for " << term << " months: "
             << getbalance() * rate * term / 1200 << endl;
    }
};


int main() {
    savingsaccount acc1(1111, "Dharmik", 5000, 5);
    
    
    checkingaccount acc2(2222, "Bhargav", 500, 2000);
  

    fixeddepositaccount acc3(3333, "Revati", 2000, 12, 6);

    
    bankaccount* accounts[3] = { &acc1, &acc2, &acc3 };

 
    for(int i=0; i<3; i++) {
        accounts[i]->printinfo();
        accounts[i]->interest(); 
        cout << endl;
    }
    cout<<"Dharmik account transaction : "<<endl;
    acc1.deposit(200);
    cout<<"Bhargav account transaction: "<<endl;
    acc2.withdraw(600);
    cout<<"Revati account transaction: "<<endl;
    acc3.withdraw(500);

    return 0;
}
