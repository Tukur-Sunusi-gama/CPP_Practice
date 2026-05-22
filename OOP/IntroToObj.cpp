#include <iostream>

using namespace std;

class Student{
    // attributes
    public:
        string name;
        int age;
        string gpa;

        // methods

        void displayStudent(){
            cout << "Name: " << name << endl;
            cout << "Age: " << age << endl;
            cout << "GPA: " << gpa << endl;
        }

};

int main(){
    Student student1;

    student1.name = "Abba";
    student1.age = 27;
    student1.gpa = "4.48";

    student1.displayStudent();

    return 0;
}

// g++ IntroToObj.cpp && ./a.exe