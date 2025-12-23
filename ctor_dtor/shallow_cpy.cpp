#include <iostream>

class Box{
    int length;
    int breadth;
    int height;
    int* p;

    public:
    void set_dimension(int l, int b, int h, int x){
        length = l;
        breadth = b;
        height = h;
        p = new int;
        *p = x;
    
    }

    void display(){
        std::cout << "Length: " << length << std::endl;
        std::cout << "Breadth: " << breadth << std::endl;
        std::cout << "Height: " << height << std::endl;
        std::cout << "Pointer: " << *p << std::endl;
    }

};

int main(){
    Box b1;
    b1.set_dimension(2, 4, 6, 8);
    b1.display();

    Box b2 = b1;
    // b2 = b1;
    b2.display();

    return 0;
}
