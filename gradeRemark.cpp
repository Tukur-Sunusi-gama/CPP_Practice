#include <iostream>
using namespace std;
int main(){
    cout<<"*************************************"<<endl;
    cout<<"******Welcome to C++ Grade Remark****"<<endl;
    cout<<"*************************************"<<endl;

    char grade;
    string remark;

    cout<<"Enter Grade (A-F) in capital letter: ";
    cin>>grade;

    switch (grade){
    case 'A':
        remark = "Excelent";
        break;
    case 'B':
        remark = "Good";
        break;
    case 'C':
        remark = "Average";
        break;
    case 'D':
        remark = "Poor";
        break;
    case 'E':
        remark = "Very Poor";
        break;
    case 'F':
        remark = "Failed";
        break;
    default:
        remark ="Enter valid input (A to F)";
        break;
    }
    cout<<remark<<endl;

    return 0;
}