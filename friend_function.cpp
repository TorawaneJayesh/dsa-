#include <iostream>
using namespace std;
// access private data of the class
class demo{
    int a;
    public:
    demo(){
        a = 10;
    }

    // friend function.
    friend void display(demo obj);
};

    void display(demo d){
        cout << "value of a = "<< d.a;
    }
int main(){
    demo obj;
    display(obj);
    return 0;
}