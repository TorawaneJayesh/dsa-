#include<iostream>
using namespace std;
int main(){
    // int arr[] = {10,20,30,40,50};

    // // traverse array- Traversal is the process of accessing each element of an array exactly once.
    // for(int i = 0; i < 5; i++){
    //     cout << arr[i] << "\n";
    // }

    
    // int arr[] = {23,45,12,23,43};
    // int large = arr[0];
    // int sum = 0;
    // int n = sizeof(arr)/sizeof(arr[0]);
    // for(int i = 0; i < n; i++){
    //     if(arr[i]>large){
    //         large = arr[i];
    //     }
    //     sum += arr[i];
    // }
    // cout << "large element in this array is:" << large;
    // cout << "sum of the array is:" << sum;

    // int mat [2] [3] = {{2,3,4},{5,6,7}};
    // for(int i = 0; i < 2; i++){
    //     for(int j = 0; j < 3; j++){
    //         cout << mat[i][j] << "\t";
    //     }
    //     cout << "\n";
    // }

    //array searching (linear search)

    // int arr[5] = {10, 20, 30, 40, 50};
    // int key = 30;
    // int found = 0;

    // for(int i = 0; i < 5; i++) {
    //     if(arr[i] == key) {
    //         found = 1;
    //         break;
    //     }
    // }

    // if(found)
    //     cout << "Element Found";
    // else
    //     cout << "Not Found";

    //array searching (binary search)
    // int arr[7] = {10, 20, 30, 40, 50, 60, 70};
    // int key = 50;
    
    // int low = 0;
    // int high = 6;
    // int mid;

    // while(low <= high) {
    //     mid = (low + high) / 2;

    //     if(arr[mid] == key) {
    //         cout << "Element Found at index " << mid;
    //         return 0;
    //     }
    //     else if(arr[mid] < key) {
    //         low = mid + 1;
    //     }
    //     else {
    //         high = mid - 1;
    //     }
    // }

    // cout << "Element Not Found";


    // insert a element in array
    // int arr[10] = {10, 20, 30, 40, 50};
    // int n = 5;   // current size
    // int pos = 2; // insert at index 2
    // int value = 25;

    // // shift elements right
    // for(int i = n; i > pos; i--) {
    //     arr[i] = arr[i - 1];
    // }

    // arr[pos] = value;
    // n++;

    // // print array
    // for(int i = 0; i < n; i++) {
    //     cout << arr[i] << " ";
    // }
    
    // delete element of array
    // int arr[10] = {10, 20, 30, 40, 50};
    // int n = 5;
    // int pos = 2; // delete index 2

    // // shift elements lefty
    // for(int i = pos; i < n - 1; i++) {
    //     arr[i] = arr[i + 1];
    // }

    // n--;

    // for(int i = 0; i < n; i++) {
    //     cout << arr[i] << " ";
    // }
    return 0;
}