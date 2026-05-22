#include <iostream> 
#include <ctime>
using namespace std;
int main(){
 
    // srand(time(NULL));

    // int randNumb = (rand() % 6 )+ 1;
    
    // cout<<randNumb;

    srand(time(0));
    int randNumb = (rand() % 20 ) + 1;

    for (int i = 0; i < randNumb; i++){
        cout<<i<<endl;
    } 
    
}

/*

g++ random.cpp && ./a.exe

*/