#include <iostream>
using namespace std;

class Customer{

private:
string name;
int acc_no, balance;
static int total_customers;

public:
Customer(string name, int acc_no, int balance){
    this->name = name;
    this->acc_no = acc_no;
    this->balance = balance;
    total_customers++;
}

void display(){
    cout << "Name = " << name << endl;
    cout << "Account Number = " << acc_no << endl;
    cout << "Balance = " << balance << endl;
}

void total_customer(){
    cout << "total_customers = : "<< total_customers << endl;  
}
};

int Customer::total_customers = 0;


int main(){
    Customer C1("Ajay", 234567, 3000);
    C1.display();
    C1.total_customer();
    Customer C2("Vijay", 234567, 200);
    C2.display();
    C2.total_customer();
    return 0;

}