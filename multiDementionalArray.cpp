#include <iostream>
#include <string>
 

using namespace std;
void header();
int main(){
   header();
   string names[][3] = {
                        {"Abba","Nura","Fati"},
                        {"Ali","Asiya","Ibrahim"},
                        {"Auwal","Musa","Laraba"}
                      };
  int rows = sizeof(names)/sizeof(names[0]);
  int column = sizeof(names[0])/sizeof(names[0][0]);

  for(int i = 0; i < rows; i++){
    for(int j =0; j < column; j++){
       cout<<names[i][j]<<" ";
    }
    cout<<endl;
  }
    return 0;
}

void header(){
    cout<<"**************************************************************\n";
    cout<<"**********************Programming Test************************\n";
    cout<<"**************************************************************\n";
}
/*
g++ multiDementionalArray.cpp && ./a.exe
*/

+