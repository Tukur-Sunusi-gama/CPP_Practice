#include <iostream>
using namespace std;
int main(){
    char *pGrade = NULL;

    int size;

    cout<<"Enter the number of Grades: ";
    cin>>size;

    pGrade = new char[size];

    for(int i = 0; i < size; i++){
        cout<<"Enter grade "<< i + 1<<". ";
        cin>>pGrade[i];
    }

     for(int i = 0; i < size; i++){
        cout<<pGrade[i]<<" ";
     }
}

// g++ grade.cpp && ./a.exe