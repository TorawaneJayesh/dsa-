#include <iostream>
using namespace std;
// virtual fuction use for achieve polymorphism. uses when we need to override derived class. decide at run time. 
class Base{
    public:
    virtual void show(){    // virtual function 
        cout << "this is base class show.";
    }
};

class Derived : public Base{
    public:
    void show() override{   // function overriding
        cout << "derived class ka show";
    }
};
int main(){
    Base* b;
    Derived d;
    b = &d;
    b->show();  // calls derive class at run time
    return 0;
}