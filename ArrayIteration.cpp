#include <iostream>
#include <string>
using namespace std;
int main(){
 

    string names[] = {"Abba","Fati","Nura","Momy","Walida"};


    //  for(int i = 0; i < sizeof(names)/sizeof(string); i++){
    //     cout<<names[i]<<endl;
    //  }
        
//    Or
// int size = sizeof(names)/sizeof(string);

//      for(int i = 0; i < size; i++){
//         cout<<names[i]<<endl;
//      }

    //  or use foreach
    for(string name : names ){
        cout<<name<<endl;
    }
    return 0;
}
/*
g++ ArrayIteration.cpp && ./a.exe
*/