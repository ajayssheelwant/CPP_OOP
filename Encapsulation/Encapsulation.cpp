#include <iostream>
using namespace std;

class Customer{

    private:
    string name;
    int acc_no;
    int balance;
    int age;

    public:

    Customer(string name, int acc_no, int balance, int age){
        this->name = name;
        this->acc_no = acc_no;
        this->balance = balance;
        this->age = age;
    }

    void deposit(int amount){
        if(amount > 0){
        balance += amount;
        }else{
            cout<<"Invalid amount"<<endl;
        }
    }

    void updateAge(int age){
        if(age >= 0 && age < 100){
            this->age = age;
        }else{
            cout<<"Invalid age"<< endl;
        }
        } 
    
    void withdraw(int amount){
        if(amount > 0 && amount <= balance){
            balance -= amount;
        }else {
            cout << "Invalid Amout " << endl;
        }
    }
        void Display(){
            cout << "Name is : " << name << endl;
            cout << "Acc_no is : " << acc_no << endl;
            cout << "Balance is : " << balance << endl;
            cout << "Age is : " << age << endl;    
        }
};

int main(){
    Customer C1("Ajay", 234567, 234500, 34);
    Customer C2("Vijay", 234545, 456, 20);
    Customer C3("Ram", 234567, 34, 20);
    C1.Display();
    C2.deposit(+20);
    C2.Display();
    C3.withdraw(10);
    C3.Display();
    C3.updateAge(19);
    C3.Display();
    C3.updateAge(12);
    C3.deposit(+2000);
    C3.Display();
    return 0;
}

