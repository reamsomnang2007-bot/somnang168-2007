#include<iostream>
using namespace std;

float avg(float s1, float s2, float s3);
void information(string name, int age, float s1, float s2, float s3);
string find_grade(float avgs);  // changed to string

int main(){
    string name;
    int age;
    float s1, s2, s3;
    cout << "Enter your name: "; getline(cin, name);
    cout << "Enter your age: "; cin >> age;
    cout << "Enter your score: " << endl;
    cout << "Enter subject 1: "; cin >> s1;
    cout << "Enter subject 2: "; cin >> s2;
    cout << "Enter subject 3: "; cin >> s3;

    information(name, age, s1, s2, s3); 

    return 0;
}

float avg(float s1, float s2, float s3){
    return (s1 + s2 + s3) / 3;
}

void information(string name, int age, float s1, float s2, float s3){
    float avgs = avg(s1, s2, s3);
    cout << "---------- Information Student ----------" << endl;
    cout << "Name: " << name << endl;
    cout << "Age: " << age << endl;
    cout << "Score 1: " << s1 << endl;
    cout << "Score 2: " << s2 << endl;
    cout << "Score 3: " << s3 << endl;
    cout << "Average: " << avgs << endl;      
    cout << "Grade: " << find_grade(avgs) << endl;
    cout << "-----------------------------------------" << endl;
}

string find_grade(float avgs){                 
    if (avgs >= 90) return "Grade A";
    else if (avgs >= 80) return "Grade B";
    else if (avgs >= 70) return "Grade C";
    else if (avgs >= 60) return "Grade D";
    else if (avgs >= 50) return "Grade E";
    else return "Grade F";
}
