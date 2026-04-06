#include <iostream>
using namespace std;
#define SIZE 5
int stack[SIZE];
int top = -1;

void push(int val){
    if(top == SIZE -1){
        cout << "stack overflow.";              
        return;
    }
    top++;
    stack[top] = val;
}

void display(){
    for(int i = top; i >= 0; i--){
        cout << stack[i] << "\n";
    }
}

void pop(){
    if(top == -1){
        cout << "stack is underflow.";
        return;
    }
    top--;
}


int main(){
    cout << "enter a value:";
    int n;
    cin >> n;
    push(n);
    push(20);
    push(30);
    display();
    pop();
    cout << "after delete.\n";
    display();
}