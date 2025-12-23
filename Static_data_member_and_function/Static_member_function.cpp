#include <iostream>
using namespace std;

class Customer{

    private:
    string name;
    int acc_no, balance;
    static int total_customers;
    static int total_balance;

    public:

    Customer(string name, int acc_no, int balance){
        this->name = name;
        this->acc_no = acc_no;
        this->balance = balance;
        total_customers++;
        total_balance += balance;
    }

    static void accessstatic(){
        cout << "total_customers = " << total_customers << endl;
        cout << "total_balance = " << total_balance << endl;
    }

    void Deposit(int amount){
        if(amount > 0){
            balance += amount;
            total_balance += amount;
        }
    }

    void withdraw(int amount){
        if(amount > 0 && amount <= balance){
            balance -= amount;
            total_balance -= amount;
        }
    }

    void display(){
        cout << "Name = " << name << endl;
        cout << "Account Number = " << acc_no << endl;
        cout << "Balance = " << balance << endl;
    }

    void display_total(){
        cout << total_customers << endl;
    }

};
    int Customer::total_customers = 0;
    int Customer::total_balance = 0;

int main(){
    Customer C1("Ajay", 234567, 3000);
    C1.display();
    C1.accessstatic();
    
}