#include <iostream>
using namespace std;
int main(){
    cout<<"*************************************"<<endl;
    cout<<"**********Even_Odd Checker***********"<<endl;
    cout<<"*************************************"<<endl;
    int number;

    cout<<"Enter Number: ";
    cin>>number;

    number % 2 == 0 ? cout<<number<<" is Even Number"<<endl :cout<<number<<" is Odd Number"<<endl;

    cout<<"*************************************"<<endl;
 
}
//g++ numberChecker.cpp
//./a.exe