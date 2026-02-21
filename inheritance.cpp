// inheritance - is the process by which one class acquires the properties of another class.

#include<iostream>
using namespace std;
class Parent{
    public:
    void dispname(string name){
        cout << "name is" << name;
    }
};
class Child: public Parent{
    public:
    void childname(string name){
        cout << "name of chid is:" << name;
    }
};
int main(){
    Child c;
    c.dispname("developer");
    c.childname("cpp");
    return 0;
}