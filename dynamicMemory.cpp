#include <iostream>

using namespace std;

int main(){
  int *pNum = NULL;
  pNum = new int;
  *pNum = 27;

  cout << *pNum <<endl;

}

// g++ dynamicMemory.cpp && ./a.exe

