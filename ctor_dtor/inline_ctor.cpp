#include <iostream>
using namespace std;

class Customer{
    string name;
    int ac;
    int balance;

    public:

    Customer(string name, int acc, int bal):name(name), ac(acc), balance(bal){}

    void display(){
        cout << "Name is : " << name << endl;
        cout << "Account number is : " << ac << endl;
        cout << "Balance is : " << balance << endl;
    }
};
int main(){
    
    Customer C1("Ajay", 2345, 2000);
    C1.display();
    return 0;
}
