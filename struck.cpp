#include <iostream> 

using namespace std;
  struct Student{
     string name;
     int age;
     double CGPA;
     bool isUni = true;
  };
  void displayStudent(Student &student);
int main(){
  Student student1;
  student1.name = "Abba";
  student1.age = 27;
  student1.CGPA = 4.48;

  Student student2;
  student2.name = "Abba";
  student2.age = 30;
  student2.CGPA = 3.48;
  student2.isUni = false;

  displayStudent(student1);
  displayStudent(student2);
}
void displayStudent(Student &student){
    cout<<student.name<<endl;
    cout<<student.age<<endl;
    cout<<student.CGPA<<endl;
    cout<<student.isUni<<endl;
    cout<<endl; 
}
 


// g++ struck.cpp && ./a.exe
