#include<iostream>
#include<string>
using namespace std;

// ______________________________________Declaration____________________________
// student structure with 8 variable

struct student{
    string name;
    int age;
    int rollNumber;
    float cgpa;
    string department;
    string semestar;
    string gmail;
    string phone;
};
// --------------------------This globle array and count to keep track of how many student enter ------------
student students[50];
int studentCount = 0;

// --------------------------------------------(->   CREATE   <-)------------------------------
void createStudent(){
    if(studentCount >= 50){
        cout <<"Database full! \n";
        return;
    }
    student s;
    cout << "Enter Roll No: ";
    cin >> s.rollNumber;
    cin.ignore();
    cout << "Enter Name: ";
    getline(cin, s.name);
    cout << "Enter Age: ";
    cin >> s.age;
    cin.ignore();
    cout << "Enter Department: ";
    getline(cin, s.department);
    cout << "Enter Semester: ";
    getline(cin, s.semestar);
    cout << "Enter GPA: ";
    cin >> s.cgpa;
    cin.ignore();
    cout << "Enter Phone: ";
    getline(cin, s.phone);
    cout <<"Enter email : ";
    getline(cin, s.gmail);

    students[studentCount++] = s;
    cout <<"Student added successfully! \n";
}
// _______________________________________READ________________________________
void readStudent(){
    if(studentCount == 0){
        cout <<"No student Found. \n";
        return;
    }
    cout << "\n-- Student records --\n";
    for(int i = 0; i < studentCount; i++){
        cout << "Name : "<<students[i].name << endl;
        cout << "Roll NO : "<<students[i].rollNumber << endl;
        cout << "Age : "<<students[i].age << endl;
        cout << "Department : "<<students[i].department << endl;
        cout << "Semester : "<<students[i].semestar << endl;
        cout << "GPA : "<<students[i].cgpa << endl;
        cout << "Phone : "<<students[i].phone << endl;
        cout << "Email : "<<students[i].gmail << endl;
        cout << "____________________________________\n";
    }
}
void updateStudent() {
    int roll;
    cout << "Enter Roll No to update: ";
    cin >> roll;
    cin.ignore();

    bool found = false;
    for(int i = 0; i < studentCount; i++) {
        if(students[i].rollNumber == roll) {
            found = true;
            cout << "Enter new Name: ";
            getline(cin, students[i].name);
            cout << "Enter new Age: ";
            cin >> students[i].age;
            cin.ignore();
            cout << "Enter new Department: ";
            getline(cin, students[i].department);
            cout << "Enter new Semester: ";
            getline(cin, students[i].semestar);
            cout << "Enter new GPA: ";
            cin >> students[i].cgpa;
            cin.ignore();
            cout << "Enter new Phone: ";
            getline(cin, students[i].phone);
            cout << "Enter new Email: ";
            getline(cin, students[i].gmail);

            cout << "Student updated successfully!\n";
            break;
        }
    }
    if(!found) cout << "Student not found!\n";
}
// ___________________________________Declaration Display ________________________________
void showDeclaration(){
    cout << "\n-- Structure Declaration --\n";
    cout << "struct Student {\n";
    cout << "    int rollNo;\n";
    cout << "    string name;\n";
    cout << "    int age;\n";
    cout << "    string department;\n";
    cout << "    string semester;\n";
    cout << "    float gpa;\n";
    cout << "    string phone;\n";
    cout << "    string email;\n";
    cout << "};\n";
}
// __________________________________Main menu_______________________________
int main() {
    int choice;
    do {
        cout << "\n--- Student Management System ---\n";
        cout << "1. Create Student\n";
        cout << "2. Read Students\n";
        cout << "3. Update Student\n";
        cout << "4. Show Declaration\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;
        cin.ignore();

        switch(choice) {
            case 1: createStudent(); break;
            case 2: readStudent(); break;
            case 3: updateStudent(); break;
            case 4: showDeclaration(); break;
            case 5: cout << "Exiting program...\n"; break;
            default: cout << "Invalid choice!\n";
        }
    }while(choice != 5);

    return 0;
}






  
