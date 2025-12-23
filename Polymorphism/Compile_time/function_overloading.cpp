#include <iostream>
using namespace std;

class Area{
    public:

    float result;
    
    float calculatearea(int r){
        result = 3.14*r*r;
        return result;
    }
    float calculatearea(int l, int b){
        result = l*b;
        return result;
    }
    void displayCircle(){
        cout <<"Area of circle : " << result << endl;
    }

    void displayRectangle(){
        cout<<"Area of rectangle : " << result << endl;
    }
};

int main(){
    Area a;

    a.calculatearea(2);
    a.displayCircle();
    
    Area b;
    b.calculatearea(2,3);
    b.displayRectangle();

    return 0;
}