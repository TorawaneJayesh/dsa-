#include <iostream>
using namespace std;

// node structure we can also use class to create a node.
struct Node{
    int data;   // value 
    Node* next;  // address of next node
};

void insertAtBegin(){
    cout << "insert at first index element.";
    Node* head = NULL; // point first node head and null means linked list is empty.
    Node* first = new Node(); // create first node.
    first->data = 10; //add value in data variable.
    first->next = NULL; // make first nodes next null.
    head = first; // move head on first.

    Node* second = new Node();
    second->data = 20;
    second->next = NULL;
    first->next = second; // meke second next of first.
    Node* temp = head;
        while(temp != NULL){
            cout << temp->data << " ";
            temp = temp->next; // it points next of new node
        }
};

void insertAtEnd(){
    cout << "insert at last index element.";
    Node* head = new Node(); 
    head->data = 10; 
    head->next = NULL; 

    Node* second = new Node();
    second->data = 20;
    second->next = NULL;
    head->next = second; 

    Node* newNode = new Node();
    newNode->data = 30;
    newNode->next = NULL;

    Node* temp = head;
    temp->next = newNode;
        while(temp != NULL){
            cout << temp->data << " ";
            temp = temp->next; // it points next of new node
        }

        

       
};

void deleteFirstElement(){
    cout << "after deleting first";
    Node* head = NULL; // point first node head and null means linked list is empty.
    Node* first = new Node(); // create first node.
    first->data = 10; //add value in data variable.
    first->next = NULL; // make first nodes next null.
    head = first; // move head on first.

    Node* second = new Node();
    second->data = 20;
    second->next = NULL;
    first->next = second; // meke second next of first.

    Node* t = head; // capture first node.
    head = head->next; // move pointer to next node.
    delete t; // delete node.

    Node* temp = head;
        while(temp != NULL){
            cout << temp->data << " ";
            temp = temp->next; // it points next of new node
        }
};
int main(){
    insertAtBegin();
    insertAtEnd();
    deleteFirstElement();
    return 0;
}
