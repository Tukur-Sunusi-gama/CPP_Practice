#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;
int randomNumberGenerator();

int main(){
    srand(time(0));
    int RandomNumber[10];
    int size = sizeof(RandomNumber)/sizeof(int);

  for(int i = 0; i < size; i++){
   RandomNumber[i] = randomNumberGenerator();
  }
  for(int number : RandomNumber){
    cout<<number<<" ";
  }

    return 0;
}
int randomNumberGenerator(){
    
    return ((rand() % 10) + 1);
}

// g++ newRandom.cpp && ./a.exe