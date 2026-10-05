#include<iostream>
using namespace std;
struct Furniture{
    string code;
    string  name;
    string material;
    float price;
    int quantity;

    void inputItem(){
        cout << "Code: ";cin >> code;
        cout << "Name: ";cin >> name;
        cout << "Material: ";cin >> material;
        cout << "Price: ";cin >> price;
        cout << "Quantity: ";cin >> quantity;
    }

    void outputItem(){
        cout << "Code: " << code << endl;
        cout << "Name: " << name << endl;
        cout << "Material: " << material << endl;
        cout << "Price: " << price << endl;
        cout << "Quantity: " << quantity << endl;
    }

    void searchItem(Furniture *f, int n, string searchCode){
        for(int i = 0; i < n; i++){
            if((f + i)->code == searchCode){
                (f + i)->outputItem();
            }
        }

    }

    void updateItem(Furniture *f, int n, string searchCode, int updateQty){
        for(int i = 0; i < n; i++){
            if((f + i)->code == searchCode){
                (f + i)->quantity = updateQty;
                (f + i)->outputItem();
            }
        }

    }

};
int main(){
    int n;
    char choice;
    Furniture items[50];
    string searchCode;
    int updateQty;
    cout << "Enter the Furniture: ";cin >> n;

    cout << "-----[ Input ]-----" << endl;
    for(int i = 0; i < n; i++){
        cout << "Item  {"<< i + 1 <<"}" << endl;
        items[i].inputItem();
    }
    cout << "----- [ Search ]-----" << endl;
    cout << "Enter code to search: ";cin >> searchCode;
    for(int i = 0; i < n; i++){
        items[i].searchItem(&items[i], n, searchCode);
    }
    cout << "What would you like to update: (y/n): ";cin >> choice;
    if(choice == 'y' || choice == 'Y'){
    cout << "-----[ Update Stock ]-----" << endl;
    cout << "Enter Code to Update Stock: ";cin >> searchCode;
    cout << "Enter new quantity to update: ";cin >> updateQty;
    for(int i = 0; i < n; i++){
        items[i].updateItem(&items[i], n, searchCode, updateQty);
    }
    }
    else{
        cout << "Not update!" << endl;
    }
    return 0;
}
