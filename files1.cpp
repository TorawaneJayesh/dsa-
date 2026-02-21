//read into file data
#include<iostream>
#include<fstream>
using namespace std;
int main(){
    ifstream file("sample.txt");
    string line;
    while (getline(file, line)){
        cout << line << endl;

    }
    file.close();
    return 0;
}