#include <iostream>
using namespace std;

int main(int argc, char* argv[]){
    cout << "you have entered " << argc << "arguments" << endl;
    for(int i = 0; i < argc; i++){
        cout << "argument number: " << i + 1 <<":" << argv[i] << endl;
    }
    return 0;
}