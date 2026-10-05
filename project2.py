class Student:

    # declear student
    def __init__(self, id = None, name = None, gender = None, age = None, course = None, classroom = None, contact = None):
        self.id = id
        self.name = name
        self.gender = gender
        self.age = age
        self.course = course
        self.classroom = classroom
        self.contact = contact

    # add student
    def add_student(self):
        print("===========[ ADD STUDENT ]===============")
        self.id = int(input("ID: "))
        self.name = input("Name: ")
        self.gender = input("Gender: ")
        self.age = int(input("Age: "))
        self.course = input("Course: ")
        self.classroom = input("Classroom: ")
        self.contact = input("Contact: ")

    # display
    def display_student(self):
        print(f"{self.id:<10}{self.name:<18}{self.gender:<15}{self.age:<10}{self.course:<20}{self.classroom:<18}{self.contact:<18}")
    def edit_student(self):
        print("==========[ EDIT STUDENT ]==========")
        print("[1]. Edit ID")
        print("[2]. Edit Name")
        print("[3]. Edit Gender")
        print("[4]. Edit Age")
        print("[5]. Edit Course")
        print("[6]. Edit Classrom")
        print("[7]. Edit Contact")
        choice = int(input("YOUR CHOICE: "))
        if choice == 1:
            new_id = int(input("==> Enter new ID: "))
            self.id = new_id
        elif choice == 2:
            new_name = input("==> Enter new Name: ")
            self.name = new_name
        elif choice == 3:
            new_gender = input("==> Enter new Gender: ")
            self.gender = new_gender
        elif choice == 4:
            new_age = int(input("==> Enter new Age: "))
            self.age = new_age
        elif choice == 5:
            new_course = input("==> Enter new Course: ")
            self.course = new_course
        elif choice == 6:
            new_classroom = input("==> Enter new Classroom: ")
            self.classroom = new_classroom
        elif choice == 7:
            new_contact = input("==> Enter new Contact: ")
            self.contact = new_contact
        else:
            print("Your enter is wrong...!")
        print("\nStudent was edit successfully...")


# menu for choice
def menu():
    print("=============================================================")
    print(">>>>>>>>>>>>> Student list Manangement System <<<<<<<<<<<<<<<")
    print("=============================================================")
    print("[1]. Add Student")
    print("[2]. List All Student")
    print("[3]. Search Student")
    print("[4]. Edit Student")
    print("[5]. Delete Student")
    print("[6]. Exit Program")
    print("=============================================================")

def search_student():
    print("[1]. Search by ID")
    print("[2]. Search by Name")

def edit_student():
    print("[1]. Edit by ID")
    print("[2]. Edit by Name")

def delete_student():
    print("[1]. Delete by ID")
    print("[2]. Delete by Name")


student_list = []
while True:
    menu()
    new_student = Student()
    choice = int(input("YOUR CHOICE: "))
    if choice == 1:
        new_student.add_student()


        duplicate = False
        for s in student_list:
            if s.id == new_student.id:
                duplicate = True
                break
        if duplicate:
            print("\nA student with this ID already exist!")
        else:
            student_list.append(new_student)
            print("\nAdd student successfully...")
    
    elif choice == 2:
        print("\n===================== All Students =======================")
        if not student_list:
            print("No students found in the system.")
        else:
            print(f"{'ID':<10}{'Name':<18}{'Gender':<15}{'Age':<10}{'Course':<20}{'Classroom':<18}{'Contact':<18}")
            for student in student_list:
                student.display_student()
        print("============================================================")
    elif choice == 3:
        print("==========[ SEARCH STUDENT ]==========")
        search_student()
        choice = int(input("YOUR CHOICE: "))
        found = False
        if choice == 1:
            search_by_id = int(input("Enter ID to search: "))
            print(f"{'ID':<10}{'Name':<18}{'Gender':<15}{'Age':<10}{'Course':<20}{'Classroom':<18}{'Contact':<18}")
            for student in student_list:
                if student.id == search_by_id:
                    student.display_student()
                    found = True
                    break
            if not found:
                print(f">> {search_by_id} is not found...!")
        elif choice == 2:
            search_by_name = input("Enter Name to search: ")
            print(f"{'ID':<10}{'Name':<18}{'Gender':<15}{'Age':<10}{'Course':<20}{'Classroom':<18}{'Contact':<18}")
            for student in student_list:
                if student.name == search_by_name:
                    student.display_student()
                    found = True
                    break
            if not found:
                print(f">> {search_by_name} is not found...!")

    elif choice == 4:
        print("==========[ EDIT STUDENT ]==========")
        edit_student()
        choice = int(input("YOUR CHOICE: "))
        print(f"{'ID':<10}{'Name':<18}{'Gender':<15}{'Age':<10}{'Course':<20}{'Classroom':<18}{'Contact':<18}")
        found = False
        if choice == 1:
            edit_by_id = int(input("Enter ID to Edit: "))
            for student in student_list:
                if student.id == edit_by_id:
                    student.display_student()
                    student.edit_student()
                    found = True
                    break
            if not found:
                print(f">> {search_by_id} is not found...!")
        elif choice == 2:
            edit_by_name = input("Enter Name to Edit: ")
            print(f"{'ID':<10}{'Name':<18}{'Gender':<15}{'Age':<10}{'Course':<20}{'Classroom':<18}{'Contact':<18}")
            for student in student_list:
                if student.name == edit_by_name:
                    student.display_student()
                    student.edit_student()
                    found = True
                    break
            if not found:
                print(f">> {search_by_name} is not found...!")
        
    elif choice == 5:
        print("==========[ DELETE STUDENT ]==========")
        delete_student()
        choice = int(input("YOUR CHOICE: "))
        found = False
        if choice == 1:
            delete_by_id = int(input("Enter ID to search: "))
            for student in student_list:
                if student.id == delete_by_id:
                    student_list.remove(student)
                    print(f"Student with ID {delete_by_id} has been deleted.")
                    found = True
                    break
            if not found:
                print(f">> {delete_by_id} is not found...!")
        elif choice == 2:
            delete_by_name = input("Enter Name to Delete: ")
            for student in student_list:
                if student.name == delete_by_name:
                    student_list.remove(student)

                    print(f"Student with Name {delete_by_name} has been deleted.")
                    found = True
                    break
            if not found:
                print(f">> {search_by_name} is not found...!")
    elif choice == 6:
        print("Thanks for visiting...")
        break
    else:
        print("Please enter only number 1-6!")