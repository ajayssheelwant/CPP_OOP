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
    void display(){
        cout << "Name is : " << name << endl;
        cout << "Account number is : " << ac << endl;
        cout << "Balance is : " << balance << endl;
    }
    ~Customer(){
        cout << "Destructor called"  << endl;
    }
};
int main(){
    Customer C1;
    C1.display();
    return 0;

}