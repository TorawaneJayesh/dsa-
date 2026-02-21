// write file data.
#include <iostream>
#include <fstream>
using namespace std;
int main(){
    ofstream file("sample.txt");
    file << "hello cpp file handling";
    file.close();
    cout << "data written successfully";
    return 0;
}