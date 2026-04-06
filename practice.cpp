// #include <iostream>
// using namespace std;

// struct Node{
//     int data;
//     Node* next;   
// };

// void insert(int d){
//     Node* head = NULL;
//     Node* node = new Node();
//     node->data = d;
//     node->next = NULL;
//     head = node;
// };

// void display(){
//     Node* head;
//     Node* temp = head;
//     while (temp!=NULL)
//     {
//         cout << temp->data;
//         cout << "data";
//         temp = temp->next;
//     }
    
// }
// int main(){
//     int n;
//     cout << "enter how elements you want to insert:";
//     cin >> n;
//     for(int i = 0; i < n; i++){
//     int d;
//     cout << "enter element for insert into linked list: ";
//     cin >> d;
//     insert(d);
//     }
//     cout << "element inserted successfully.";
//     display();
//     return 0;
// }


// #include <iostream>
// using namespace std;
// #define SIZE 5
// class Queue{
//     int arr[SIZE];
//     int front;
//     int rear;

//     public:
//     Queue(){
//         rear = -1;
//         front = -1;
//     }

//     void enqueue(int data){
//         if(rear == SIZE -1){
//             cout << "queue overflow.";
//             return;
//         }
//         if(front == -1){
//             front = 0;
//         }
//         rear++;
//         arr[rear] = data;
//     }

//     void dequeue(){
//         if(front == -1 || front > rear){
//             cout << "queue is empty.";
//         }
//         cout << arr[front] << " is deleted \n";
//         front++;
//     }

//     void display(){
//         for (int i = front; i <= rear; i++){
//             cout << arr[i] << endl;
//         }
//     }
// };

// int main(){
//     Queue q;
//     q.enqueue(10);
//     q.enqueue(20);
//     q.enqueue(30);
//     q.enqueue(40);
//     q.enqueue(50);
//     q.enqueue(60);
//     q.display();
//     q.dequeue();
//     q.display();
// }


// #include <iostream>
// using namespace std;
// #define Size 5
// int stack[Size];
// int Top = -1;

// void push()
// {
//     int index;
//     if(Top == Size - 1){
//         cout<<"Stack is Overflow!!! Cannot Push Elements....";
//         return;
//     }
//     cout<<"Enter a Element: ";
//     cin>>index;
//     Top++;
//     stack[Top] = index;
//     cout<<"Element Inserted Successfully...";
// }

// void pop()
// {
//     if(Top == -1){
//         cout<<"Stack is Underflow!!! No Element is present....";
//         return;
//     }
//     Top--;
//     cout<<"Element Popped Successfully from index : "<<stack[Top]<<endl;
// }

// void display()
// {
//     if(Top == -1){
//         cout<<"Stack is Underflow!!! no Element is present....";
//         return;
//     }
//     else{
//         cout<<"Stack Elements : ";
//         for(int i=Top; i>=0; i--){
//             cout<<stack[i]<<endl;
//         }
//     }
// }
// int main(){
//     int n;
//     do{
//     cout<<"\n\n.....Stack Operations....."<<endl;
//     cout<<"1.Push\t2.Pop\t3.Display\t4.Exit\n";
//     cout<<"Enter your choice: ";
//     cin>>n;

//     switch(n)
//     {
//         case 1: push();break;
//         case 2: pop();break;
//         case 3: display(); break;
//         case 4: cout<<"Exiting Program.....";break;
//         default: cout<<"Invalid choice...";
//     }
//     }while(n!=4);
// }

// #include<iostream>
// using namespace std;

// #define Size 5
// int queue[Size];
// int front = -1;
// int rear = -1;

// void enqueue()
// {
//     int ele;
//     if(rear == Size -1)
//     {
//         cout<<"Queue is Full...";
//         return;
//     }
//     if(front == -1)
//     {
//         front = 0;
//     }
//     cout<<"Enter an Element: ";
//     cin>>ele;
//     rear++;
//     queue[rear] = ele;
//     cout<<"Element inserted successfully...";
// }

// void dequeue()
// {
//     if(front == -1 || front > rear)
//     {
//         cout<<"Queue is Empty...";
//         return;
//     }
//     front++;
//     cout<<"Element Deleted sucessfully...";
// }

// void display()
// {
//     if(front == -1 || front > rear)
//     {
//         cout<<"Queue is Empty...";
//         return;
//     }
//     cout<<"Queue Elements: ";
//     for(int i = front; i<= rear; i++){
//         cout<<queue[i]<<" ";
//     }
// }
// int main()
// {
//     int n;
//     do{
//         cout<<"\n\n...Queue Operation...\n";
//         cout<<"1.Enqueue\t2.Dequeue\t3.Display\t4.Exit\n";
//         cout<<"Enter Your Choice: ";
//         cin>>n;

//         switch(n)
//         {
//             case 1: enqueue();break;
//             case 2: dequeue();break;
//             case 3: display();break;
//             case 4: cout<<"Exiting Program...";break;
//             default: cout<<"Invalid Choice...\n";
//         }
//     }while(n!=4);
// }

// #include<iostream>
// using namespace std;
// struct Node
//     {
//         int data;
//         Node* next;
//     };
// int main()
// {
//     Node* node1 = new Node();
//     Node* head = NULL;
//     node1->data = 10;
//     node1->next = NULL;
//     head = node1;
    
//     Node* node2 = new Node();
//     node2->data = 20;
//     node1->next = node2;
//     head = node1;

//     Node* temp = head;
//     while (temp != NULL)
//     {
//         cout << temp->data << endl;
//         temp = temp->next;
//     }
    


    
// return 0;
// }

// #include<iostream>
// using namespace std;
// void sum(){
//     int arr[5] ={10,20,30,40,50}; 
//     int sum = 0;
//     for(int i=0; i<5;i++){
//         sum+= arr[i];
//     }
//     cout << "sum of the array is: " << sum;
// }
// void even(){
//     int arr[5] ={13,20,35,40,50}; 
//      for(int i=0; i<5;i++){
//         if(arr[i] % 2 == 0){
//             cout << "even number is: " << arr[i] << endl;
//         }
//     }
// }
// void reverse(){
//     int arr[5] ={10,20,30,40,50};
//     int arr2[5] ={}; 
//     int j = 0;
//      for(int i=4; i>=0;i--){
//         arr2[j] = arr[i];
//         j++;
// }
//     for(int i=0; i<5;i++){
//         cout << arr2[i] << endl;
//     }
// }void reverseusingchatgpt(){
//     int arr[5] ={10,20,30,40,50};
//     int start = 0, end = 4;

//     while(start < end){
//         swap(arr[start], arr[end]);
//         start++;
//         end--;
//     }

//     for(int i=0; i<5; i++){
//         cout << arr[i] << " ";
//     }
// }

// void min(){
//     int arr[5] ={10,20,30,40,50};
//     int min = arr[0];
//     for(int i=0; i<5;i++){
//         if(arr[i] < min){
//             min = arr[i];
//         }
//     }
//     cout << "min is: " << min;
// }
// void secondlarge(){
//     int arr[5] ={10,20,30,40,50};

//     int max = arr[0];
//     int second = -1; 

//     for(int i=1; i<5; i++){
//         if(arr[i] > max){
//             second = max;   
//             max = arr[i];
//         }
//         else if(arr[i] > second && arr[i] != max){
//             second = arr[i];
//         }
//     }

//     cout << "Max is: " << max << endl;
//     cout << "Second largest: " << second;
// }
// void maxofmatrix(){
//     int mat[2][2] = {{1,2},{3,4}};
//     int max = mat[0][0];
//     for(int i = 0; i < 2; i++){
//         for(int j = 0; j < 2; j++){
//             if(mat[i][j] >max){
//                 max = mat[i][j];
//             }
//         }
//     }
//     cout << "max of matrix: " << max;
// }
// int main()
// {
    //sum();
    //even();
    //reverse();
    //reverseusingchatgpt();
    //min();
    //secondlarge();
    //maxofmatrix();
    //return 0;
//}


#include<iostream>
using namespace std;

int main(){
    int arr[100] = {10,20,30,40,50};
    int size = 5;
    int ch;

    while(true){
        cout << "\nArray Elements are: ";
        for(int i = 0; i < size; i++){
            cout << arr[i] << " ";
        }
        cout << endl;

        cout << "1.Add\n2.Del\n3.Exit\n";
        cout << "Enter your choice: ";
        cin >> ch;

        switch(ch){

            case 1: {
                int ele, pos;
                cout << "Enter element: ";
                cin >> ele;
                cout << "Enter position: ";
                cin >> pos;

                if(pos < 0 || pos > size){
                    cout << "Invalid position\n";
                    break;
                }

                for(int i = size; i > pos; i--){
                    arr[i] = arr[i-1];
                }

                arr[pos] = ele;
                size++;

                cout << "Element added successfully\n";
                break;
            }

            case 2: {
                int elem;
                cout << "Enter element to delete: ";
                cin >> elem;

                int pos_ele = -1;

                for(int i = 0; i < size; i++){
                    if(arr[i] == elem){
                        pos_ele = i;
                        break;
                    }
                }

                if(pos_ele == -1){
                    cout << "Element not found\n";
                    break;
                }

                for(int i = pos_ele; i < size-1; i++){
                    arr[i] = arr[i+1];
                }

                size--;

                cout << "Element deleted successfully\n";
                break;
            }

            case 3:
                cout << "You exited\n";
                return 0;

            default:
                cout << "Invalid choice\n";
        }
    }
}