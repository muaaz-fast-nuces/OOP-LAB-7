#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<int,int>;
using vi = vector<int>;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr);
#define all(x) (x).begin(), (x).end()

class Account{
public:
    int accountNumber;
    double balance;
    string accountHolderName;

    Account(int n,string name,double b){
        accountNumber=n;
        accountHolderName=name;
        balance=b;
    }

    virtual void deposit(double amount){
        balance+=amount;
    }

    virtual void withdraw(double amount){
        if(balance>=amount) balance-=amount;
    }

    virtual double calculateInterest(){
        return 0;
    }

    virtual void printStatement(){
        cout<<accountNumber<<"\n"<<accountHolderName<<"\n"<<balance<<"\n";
    }
};

class SavingsAccount: public Account{
public:
    double interestRate;
    double minimumBalance;

    SavingsAccount(int n,string name,double b,double r,double m)
    :Account(n,name,b){
        interestRate=r;
        minimumBalance=m;
    }

    double calculateInterest(){
        return balance*interestRate;
    }

    void withdraw(double amount){
        if(balance-amount>=minimumBalance) balance-=amount;
    }
};

class CheckingAccount: public Account{
public:
    CheckingAccount(int n,string name,double b):Account(n,name,b){}

    double calculateInterest(){
        return 0;
    }
};

class FixedDepositAccount: public Account{
public:
    double fixedRate;

    FixedDepositAccount(int n,string name,double b,double r)
    :Account(n,name,b){
        fixedRate=r;
    }

    double calculateInterest(){
        return balance*fixedRate;
    }
};

int main(){
    fastio;

    SavingsAccount a(1001,"Ali",5000,0.05,1000);
    a.deposit(500);
    a.withdraw(1000);
    cout<<a.calculateInterest()<<"\n";
    a.printStatement();

    return 0;
}