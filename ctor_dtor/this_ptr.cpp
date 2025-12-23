#include <iostream>
using namespace std;

class Customer{
    string name;
    int ac;
    int balance;
    public:

    Customer(){
        name = "Vijay";
        ac = 435579579;
        balance = 19007;
    }
    Customer(string name, int acc, int bal){
        this->name = name;
        this->ac = acc;
        this->balance = bal;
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
    C2.display();
    return 0;
}