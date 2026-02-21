#include <iostream>
using namespace std;
class complex{
    public:
    int real , imag;
    //this is the constructor
    complex(int r=0, int i=0){
        real = r;
        imag = i;
    }

    // operator overloading
    complex operator+(complex c){
        complex temp;
        temp.real = real + c.real;
        temp.imag = imag + c.imag;
        return temp;
    }
};
int main(){
    complex c1(3,4);
    complex c2(5,6);

    complex c3 = c1 + c2; // operator overloaded 

    cout << "sum=" << c3.real << "+" << c3.imag << "i";
    return 0;
}