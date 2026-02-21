// this is the example of stl vector.
#include<iostream>
#include<vector>
#include<set>
using namespace std;
int main(){
    vector <int> v;
    v.push_back(10);
    v.push_back(20);
    v.push_back(30);
    cout << "vector elements:";
    for (int i = 0; i < v.size(); i++){
        cout << v[i] << " ";
    }
    v.pop_back();
    cout << "after pop back:";
    for (int x : v){
        cout << x << " ";
    }

    set <int> s = {30, 40, 30, 10};
    return 0;
}