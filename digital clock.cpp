#include<iostream>
#include<unistd.h>
using namespace std;
int main(){
    int h = 0, m = 0, s = 0;
    cout << "=====[ Digital Clock ]=====\n";
    while(true){
        cout << "\rTime: ";
        if(h < 10) cout << "0";
        {
            cout << h << " : ";
        }
        if(m < 10) cout << "0";
        {
            cout << m << " : ";
        }
        if(s < 10) cout << "0";
        {
            cout << s;
        }
        cout.flush();
        sleep(1);
        s++;
        if(s == 60){
            s = 0;
            m++;
        }
        else if(m == 60){
            m = 0; 
            h++;
        }
        else if(h == 24){
            h = 0;
        }
    }
    

    return 0;
}