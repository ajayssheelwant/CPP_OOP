#include <iostream>
using namespace std;

class Animal{
    public:
    virtual void speak(){
        cout << "Hoo Hooo" << endl;
    }
};
class Dog : public Animal{
    public:
    void speak() override{
        cout << "Bow Bow" << endl;   
}
};

int main(){
    // // Animal* ptr;
    // ptr = new Dog();
    // ptr->speak();

    Animal* ptr;
    Dog d;
    ptr = &d;
    ptr->speak();
    return 0;

}