// encapsulation - is the process of combining data and functions into a single unit/class.

#include <iostream>
using namespace std;

class Bankaccount{
    private:
    int balance;
    public:
    void setbalance(int b){
        if(b >= 0){
            balance = b;
        }
        else
            balance = 0;
    }

    int getbalance(){
        return balance;
    }
};
int main(){
    Bankaccount acc1;
    acc1.setbalance(5000);
    cout << "account balance:" << acc1.getbalance() << endl;
    acc1.setbalance(-100);
    cout << "updated balance:" << acc1.getbalance() << endl;
    return 0;
}