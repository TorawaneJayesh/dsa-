//polymorphism - means a one name many forms.

#include <iostream>
using namespace std;

// compile time (overloading).
class Add{
    public:
    int sum(int a, int b){
        return a + b;
    }
    float sum(float a, float b){
        return a + b;
    }
};

// run time (overriding).

class Base{
    public:
    void show(){
        cout << "base class \n";
    }
};
class Derived:public Base{
    public:
    void show(){
        cout << "derived class \n";
    }
};

int main(){
    Add ad;
    cout << ad.sum(2,5);
    cout << ad.sum(2,5);

    Derived b;
    b.show();
    b.show();
    return 0;
}