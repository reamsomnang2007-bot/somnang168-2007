#include<iostream>
#include<iomanip>
using namespace std;
// create class
class Student{
  // data members
  // medhods
  private:
  int id;
  string name;
  char gender;
  int age;
  string course, classroom, contact;
  // medhods
  public:
  void addStudent();
  void display();
  void searchStudent();
  void editStudent();
  void menuEdit();
  void editId();
  void editName();
  void editGender();
  void editAge();
  void editCourse();
  void editClassroom();
  void editContact();
  void deleteStudent();

  void header();

  // get methodss
  int  getId();
  string getName();


};
// create function
void menu();
int main(){
  int choice;
  Student students[100];
  int n = 0;
  int k;
  string sName;
  int sId;

  while(true){
  menu();
  cout << "Enter your choice: ";cin >> choice;
  switch(choice){
    case 1:
    cout << "=====>>> Add Student <<<<=====\n";
    students[n].addStudent();
    n++;
    cout << "\nStudent added successfully!\n\n";
    break;
    case 2:
    cout << "=====>>> List all student <<<<=====\n";
      students[0].header();
      for(int i = 0; i < n; i++){
        students[i].display();
      }
    break;
    case 3:
    cout << "===== Search Student =====\n";
    students[0].searchStudent();
    cout << "==========================\n";
    cout << "Enter your choice: ";cin >> choice;
    k = 0;
    switch(choice){
      case 1:
        cout << "=== Search by ID ===\n";
        cout << "Enter ID to search: ";cin >> sId;
        for(int i = 0; i < n; i++){
          if(sId == students[i].getId()){
            students[i].header();
            students[i].display();
            k = 1;
          }
        }
        if(k == 0){
          cout << ">>> ID " << sId << " not found...!!!\n";
        }
        break;
      case 2:
        cout << "=== Search by Name ===\n";
        cout << "Enter Name to search: ";cin.ignore();getline(cin, sName);
        for(int i = 0; i < n; i++){
          if(sName == students[i].getName()){
            students[i].header();
            students[i].display();
            k = 1;
          }
        }
        if(k == 0){
          cout << ">>> Name " << sName << " not found...!!!";
        }
        break;
    }

    break;
    case 4:
      cout << "========== Edit Student ==========\n";
      students[0].editStudent();
      cout << "==================================\n";
      cout << "Enter your choice: ";cin >> choice;
      switch(choice){
        case 1:
          cout << "===== Edit by id =====\n";
          cout << "Enter id to edit: ";cin >> sId;
          for(int i = 0; i < n; i++){
            if(sId == students[i].getId()){
              students[i].header();
              students[i].display();
              students[0].menuEdit();
              cout << "Enter your choice: ";cin >> choice;
              switch(choice){
                case 1:
                  students[i].editId();
                  break;
                case 2:
                  students[i].editName();
                  break;
                case 3:
                  students[i].editGender();
                  break;
                case 4:
                  students[i].editAge();
                  break;
                case 5:
                  students[i].editCourse();
                  break;
                case 6:
                  students[i].editClassroom();
                  break;
                case 7:
                  students[i].editContact();
                  break;
              }
              k = 1;
            }
            if(k == 0){
              cout << ">>> ID: " << sId << " is not found!\n";
            }
          }
        break;
        case 2:
        cout << "===== Edit by Name =====\n";
          cout << "Enter Name to edit: ";cin.ignore();getline(cin, sName);
          for(int i = 0; i < n; i++){
            if(sName == students[i].getName()){
              students[i].header();
              students[i].display();
              students[0].menuEdit();
              cout << "Enter your choice: ";cin >> choice;
              switch(choice){
                case 1:
                  students[i].editId();
                  break;
                case 2:
                  students[i].editName();
                  break;
                case 3:
                  students[i].editGender();
                  break;
                case 4:
                  students[i].editAge();
                  break;
                case 5:
                  students[i].editCourse();
                  break;
                case 6:
                  students[i].editClassroom();
                  break;
                case 7:
                  students[i].editContact();
                  break;
              }
              k = 1;
            }
            if(k == 0){
              cout << ">>> Name: " << sName << " is not found!\n";
            }
          }
          break;
      }

    break;
    case 5:
      cout << "===== Delete Student =====\n";
    students[0].deleteStudent();
    cout << "==========================\n";
    cout << "Enter your choice: ";cin >> choice;
    k = 0;
    switch(choice){
      case 1:
        cout << "=== Delete by ID ===\n";
        cout << "Enter ID to Delete: ";cin >> sId;
        for(int i = 0; i < n; i++){
          if(sId == students[i].getId()){
            students[i].header();
            students[i].display();
            for(int j = i; j < n; j--){
              students[j] = students[j+1];
              students[j+1] = students[j];
            }
            cout << "Student Delete Successfully...!\n";
            k = 1;
          }
        }
        if(k == 0){
          cout << ">>> ID " << sId << " not found...!!!\n";
        }
        break;
      case 2:
        cout << "=== Search by Name ===\n";
        cout << "Enter Name to Delete: ";cin.ignore();getline(cin, sName);
        for(int i = 0; i < n; i++){
          if(sName == students[i].getName()){
            students[i].header();
            students[i].display();
            for(int j = 0; j < n; j--){
              students[j] = students[j+1];
              students[j+1] = students[j];
            }
            cout << "Student Delete Successfully...!\n";
            k = 1;
          }
        }
        if(k == 0){
          cout << ">>> Name " << sName << " not found...!!!";
        }
        break;
    }
    break;
    case 6:
    cout << "Exiting program. Goodbye!\n";
    return 0;
    break;
    default:
    cout << "Invalid choice. Please try again.\n";
    break;
  }
}

  return 0;
}
void menu(){
  cout << "==========================================\n";
  cout << ">>>>> Student List Management System <<<<<\n";
  cout << "==========================================\n";
  cout << "[1]. Add Student\n";
  cout << "[2]. List All Students\n";
  cout << "[3]. Search Student\n";
  cout << "[4]. Edit Student\n";
  cout << "[5]. Delete Student\n";
  cout << "[6]. Exit Program\n";
  cout << "==========================================\n";
}
void Student::addStudent(){
  cout << "Student ID: ";cin >> id;cin.ignore();
  cout << "Student Name: ";getline(cin, name);
  cout << "Student Gender: ";cin >> gender;
  cout << "Student Age: ";cin >> age;cin.ignore();
  cout << "Student Course: ";getline(cin, course);
  cout << "Student Classroom: ";getline(cin, classroom);
  cout << "Student Contact: ";getline(cin, contact);
}
void Student::header(){
  cout << setw(5) << left << "ID";
  cout << setw(15) << left << "Name";
  cout << setw(7) << left << "Gender";
  cout << setw(5) << left << "Age";
  cout << setw(9) << left << "Course";
  cout << setw(15) << left << "Classroom";
  cout << setw(15) << left << "Contact" << endl;
}
void Student::display(){
  cout << setw(5) << left << id;
  cout << setw(15) << left << name;
  cout << setw(7) << left << gender;
  cout << setw(5) << left << age;
  cout << setw(9) << left << course;
  cout << setw(15) << left << classroom;
  cout << setw(15) << left << contact << endl;
}
void Student::searchStudent(){
  cout << "[1]. Search by ID\n";
  cout << "[2]. Search by Name\n";
  cout << "Enter only number\n";
  cout << "Move to search menu...\n";
}

int Student::getId(){
  return id;
}
string Student::getName(){
  return name;
}
void Student::editStudent(){
  cout << "[1]. Edit by ID\n";
  cout << "[2]. Edit by Name\n";
  cout << "Enter only number\n";
  cout << "Move to search menu...\n";
}
void Student::menuEdit(){
  cout << "===== Menu for Edit =====\n";
  cout << "[1]. Edit ID\n";
  cout << "[2]. Edit Name\n";
  cout << "[3]. Edit Gender\n";
  cout << "[4]. Edit Age\n";
  cout << "[5]. Edit Course\n";
  cout << "[6]. Edit Classroom\n";
  cout << "[7]. Edit Contact\n";
  cout << "=========================\n";
}
  void Student::editId(){
    cout << "=== Edit ID ===\n";
    cout << "Enter New ID: ";cin >> id;
    cout << "Edit student sucessfully...\n";
  }
  void Student::editName(){
    cout << "=== Edit Name ===\n";
    cout << "Enter New Name: ";cin >> name;
    cout << "Edit student sucessfully...\n";
  }
  void Student::editGender(){
    cout << "=== Edit Gender ===\n";
    cout << "Enter New Gender: ";cin >> gender;
    cout << "Edit student sucessfully...\n";
  }
  void Student::editAge(){
    cout << "=== Edit Age ===\n";
    cout << "Enter New Age: ";cin >> age;
    cout << "Edit student sucessfully...\n";
  }
  void Student::editCourse(){
    cout << "=== Edit Course ===\n";
    cout << "Enter New Course: ";cin >> course;
    cout << "Edit student sucessfully...\n";
  }
  void Student::editClassroom(){
    cout << "=== Edit Classroom ===\n";
    cout << "Enter New Classroom: ";cin >> course;
    cout << "Edit student sucessfully...\n";
  }
  void Student::editContact(){
    cout << "=== Edit Contact ===\n";
    cout << "Enter New Contact: ";cin >> contact;
    cout << "Edit student sucessfully...\n";
  }
void Student::deleteStudent(){
  cout << "=== Delete Student ===\n";
  cout << "[1].Delete by ID\n";
  cout << "[2].Delete by Name\n";
  cout << "======================\n";
}
