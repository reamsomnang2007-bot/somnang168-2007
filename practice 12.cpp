#include<iostream>
using namespace std;
float totalScore(float a, float b, float c, float d, float e);
float average(float totalScore, int n);
float result(float avg);
int main(){
    float a, b, c, d, e;
    float total, avg, Result;
    cout << "Please enter your score for each subject\n";
    cout << "Word: ";cin >> a;
    cout << "Excel I: ";cin >> b;
    cout << "Excel II: ";cin >> c;
    cout << "Power Point: ";cin >> d;
    cout << "Publisher: ";cin >> e;
    cout << "==========> Result <==========\n";
    total = totalScore(a, b, c, d, e);
    avg = average(total, 5);
    Result = result(avg);


    return 0;
}
float totalScore(float a, float b, float c, float d, float e){
    float total;
    total = a + b + c + d + e;
    cout << "your total score is " << total << " pt" << endl;
    return total;
}
float average(float total, int n){
    float avgScore;
    n = 5;
    avgScore = total / n;
    cout << "your average is " << avgScore << endl;
    return avgScore;
}
float result(float avg){
    if(avg >= 90){
        cout << "your result is grade A" << endl;
    }
    else if(avg >= 80){
        cout << "your result is grade B" << endl;
    }
    else if(avg >= 70){
        cout << "your result is grade C" << endl;
    }
    else if(avg >= 60){
        cout << "your result is grade D" << endl;
    }
    else if(avg >= 50){
        cout << "your result is grade E" << endl;
    }
    else{
        cout << "your result is failed...!!!" << endl;
    }
}
