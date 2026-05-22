#include <iostream>

using namespace std;
void swap(string &x, string &y);
int main(){
    string x = "abba", y = "red";

    swap(x,y);

    cout<< x << " and " << y ;
}
// reference variable is used to swap the value of two variable.
void swap(string &x, string &y){
    string temp;
    temp = x;
    x = y ;
    y = temp;
}


// g++ swapping.cpp && ./a.exe