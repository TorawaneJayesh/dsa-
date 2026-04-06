#include <iostream>
using namespace std;

#define SIZE 5

class Queue{
    public:
    int arr[SIZE];
    int front;
    int rear;

    Queue(){
        front = -1;
        rear = -1;
    }

    void enqueue(int val){
        if (rear == SIZE -1){
            cout << "size overflow";
            return;
        }
        if (front == -1){
            front = 0;
            }
            rear++;
            arr[rear] = val;
            cout << val << "inserted\n";
    }

    void dequeue(){
        if(front == -1|| front > rear){
            cout << "Queue underflow.";
            return;
        }
        cout << arr[front] << " deleted";
        front++;
    }

    void display(){
        if(front == -1|| front > rear){
            cout << "queue is empty.";
            return;
        }
        cout << "queue elements";
        for(int i = front; i <= rear; i++){
            cout << arr[i];
        }
        cout << endl;
    }
};

int main(){
    Queue q;
    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    q.enqueue(40);
    q.display();
    q.dequeue();
    q.display();
}
