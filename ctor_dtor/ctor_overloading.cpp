#include <iostream>
using namespace std;

class Customer{
    string name;
    int ac;
    int balance;
    public:

    Customer(){
        name = "Ajay";
        ac = 4;
        balance = 2000;
    }

    Customer(string name, int acc, int bal){
        this->name = name;
        this->ac = acc;
        this->balance = bal;
    }

    Customer(string name, int acc){
        this->name = name;
        this->ac = acc;
        this->balance = 0;
    
    }
    void display(){
        cout << "Name is : " << name << endl;
        cout << "Account number is : " << ac << endl;
        cout << "Balance is : " << balance << endl;
    }
};
int main(){
    Customer C1;
    C1.display();
    Customer C2("Ajay", 2345, 2000);
    Customer C3("Ajay", 2345567);
    C3.display();
    C2.display();
    return 0;
}