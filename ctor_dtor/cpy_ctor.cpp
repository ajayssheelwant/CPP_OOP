#include <iostream>
using namespace std;

class Customer{
    string name;
    int ac;
    int balance;
    public:

    Customer(string name, int acc, int bal){
        this->name = name;
        this->ac = acc;
        this->balance = bal;
    }
    Customer(const Customer &c){
    name = c.name;
    ac = c.ac;
    balance = c.balance;
    }
    void display(){
        cout << "Name is : " << name << endl;
        cout << "Account number is : " << ac << endl;
        cout << "Balance is : " << balance << endl;
    }
    ~Customer(){
        cout << "Destructor called for :  " << name << endl;
    }
};
int main(){
    Customer C1("Ajay", 2345, 2000);
    C1.display();
    Customer C2(C1);
    C2.display();
    Customer C3("Vijay", 345, 10000);
    C3.display();
    return 0;
}