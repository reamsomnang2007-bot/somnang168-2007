#include<iostream>
using namespace std;
int main(){
    int n; 
    cout << "Enter n: "; cin >> n;
    int arr[n];
    cout << "Enter integer: " << endl;
    for(int i = 0; i < n; i++){
        cout << "Enter #" << i + 1 << ": ";cin >> arr[i];
    }
    for(int i = 0; i < n; i++){
        if(arr[i] < 0){
            cout << arr[i] << " ";
        }
    }
    for(int i = 0; i < n; i++){
        if(arr[i] == 0){
            cout << arr[i] << " ";
        }
    }
    for(int i = 0; i < n; i++){
        if(arr[i] > 0){
            cout << arr[i] << " ";
        }
    }
    
    return 0;
}
