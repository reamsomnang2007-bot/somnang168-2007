#include<iostream>
using namespace std;
int main(){
    int num, reverse = 0, digit;
    cout << "Enter number: ";cin >> num;
    while(num != 0){
        digit = num % 10; // ចែករកចំនួនខ្ទង់ ex: 123 % 10 = 3
        reverse = reverse * 10 + digit; // 
        num = num / 10; // ចែកចំនួន ex: 123 / 10 = 12
        /* ដំណើរការ
        loop1: 
        */
    }
    cout << "Reverse number: " << reverse << endl;


    return 0;
}