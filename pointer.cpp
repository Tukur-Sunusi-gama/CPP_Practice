#include <iostream>

using namespace std;

int main(){
    string name = "Abba";
    string *pName = &name;

    cout<<pName<<endl;
    cout<<*pName<<endl;

}

// g++ pointer.cpp && ./a.exe

