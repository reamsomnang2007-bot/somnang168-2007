#include<iostream>
using namespace std;
class Car{
    public:
    // data member
    string brand;
    string color;
    double price;
    // methods
    void outputCar();
    void inputCar();
};
int main(){
    Car car[4];
    cout << "===== Please input data below =====\n";
    for(int i = 0; i < 4; i++){
        cout << "===> Car" << i + 1 << endl;
        car[i].inputCar();
    }
    cout << "===== Output all data =====\n";
    for(int i = 0; i < 4; i++){
        cout << "===== Car" << i + 1 << " =====\n";
        car[i].outputCar();
    }
    return 0;
}
void Car::inputCar(){
    cout << "Brand: ";cin >> brand;
    cout << "Color: ";cin >> color;
    cout << "Price: ";cin >> price;
}
void Car::outputCar(){
    cout << "Brand: " << brand << endl;
    cout << "Color: " << color << endl;
    cout << "Price: " << price << endl;
}