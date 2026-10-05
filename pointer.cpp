#include<iostream>
using namespace std;
int main(){
    string name = "Somnang";
    string *pName = &name;
    string *pointer = nullptr;
    string x = "Somnang";
    pointer = &x; // សម្រាប់ដឹងទីតាំង x
    if(pointer == nullptr){
        cout << "pointer was not assigned";
    }
    else{
        cout << "pointer was assigned" << endl;
        cout << *pointer << endl;
    }

    return 0;
}