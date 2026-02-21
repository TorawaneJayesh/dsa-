// abstraction - hiding internal details and show only neccesary details.

#include<iostream>
using namespace std;
//astract class
class Car{
    public:
    virtual void start()=0;
};
class Bmw : public Car{
    public:
    void start(){
        cout << "bmw has started......"<< endl;
    }
};

class Maruti : public Car{
    public:
    void start(){
        cout << "maruti has started......" << endl;
    }
};
int main(){
    Bmw b;
    Maruti m;
    b.start();
    m.start();
    return 0;
}