#include <iostream>
using namespace std;
int main(){
    cout<<"*************************************"<<endl;
    cout<<"***Welcome to C++ Grade Calculator***"<<endl;
    cout<<"*************************************"<<endl;

    double mark;
    char grade;
    cout<<"Enter mark: ";
    cin>>mark;

    if(mark > 100 || mark < 0){
        cout<<"Invalid input, mark must be between (1 - 100)";
    }else{
        if(mark >= 70){
            grade = 'A';
        }else if(mark >= 60 && mark < 70){
            grade = 'B';
        }else if(mark >= 50 && mark < 60){
            grade = 'C';
        }else if(mark >= 40 && mark < 50){
            grade = 'D';
        }else if(mark >= 30 && mark < 40){
            grade = 'E';
        }else{
            grade = 'F';
        } 
        cout<<"Your grade is: "<<grade<<endl;
    }
    
}