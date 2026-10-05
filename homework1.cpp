#include<iostream>
using namespace std;
int add(int a, int b);
int main(){
    string name;
    int age;
    int favorite_num;
    cout << "What is your name ?: ";getline(cin, name);
    cout << "Enter your age: ";cin >> age;
    cout << "Enter your favorite number: ";cin >> favorite_num;

    cout << "Name: " << name << endl;
    cout << "Age: " << age << endl;
    cout << "Favorite Number: " << favorite_num << endl;
    cout << "----- Use function -----" << endl;
    cout << add(168, 168) << endl;


    return 0;
}
int add(int a, int b){
    return a + b;
}