#include<iostream>
using namespace std;
int main(){
    int a , b;
    cout << "enter two numbers:";
    cin >> a >> b;
    try{
        if (b == 0){
            throw "division by zero error!";
        }
        cout << "result = "<< a / b;
    }
    catch(const char* msg){
        cout << "exception caught:" << msg;
    }
    return 0;
}