// append data into file.
#include <iostream>
#include <fstream>
using namespace std;
int main(){
    ofstream file("sample.txt", ios::app);
    file << "\n new line added";
    file.close();
    return 0;
}