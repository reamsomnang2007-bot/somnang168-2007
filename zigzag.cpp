#include<iostream>
using namespace std;
int main(){
    int n; 
    cout << "Enter n: "; cin >> n;
    int arr[n];
    cout << "Enter element: " << endl;
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }
    int start = 0, end = n - 1;
    cout << "Zigzic Array: \n";
    while(start <= end){
        if(start == end){
            cout << arr[start] << " ";
        }
        else{
            cout << arr[start] << " " << arr[end] << " ";
        }
        start++;
        end--;
    }



    return 0;
}
