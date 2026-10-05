#include<iostream>
using namespace std;
int main(){
    int second, minute, hour, remain;
    cout << "Enter second: ";cin >> second;
    remain = second % 60;
    minute = (second % 3600) / 60;
    hour = second / 3600;

    cout << "time: " << hour << "h " << minute << "min " << remain << "s" << endl;

    return 0;
}