#include<iostream>
using namespace std;
int main(){
    /* Null value = a special value that means something no have value
                    When a pointer is holding a null value,
                    that pointer in not pointing at anything (null pointer)*/
    // nullptr = keyword represents a null pointer literal
    // nullptr are helpful when determaining if an address
    // was sucessfully assigned to a pointer
    int *pointer = nullptr;
    int x = 123;
    pointer = &x;
    if(pointer == nullptr){
        cout << "Pointer was not assigned!";
    }
    else{
        cout << "Pointer was assigned" << endl;
        cout << *pointer << endl;
    }




    return 0;
}