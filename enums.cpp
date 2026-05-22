#include <iostream> 

using namespace std;
enum Day{monday = 0, tuesday = 1 , wednesday = 2, thursday = 3,
    friday = 4, sturday = 5, sunday = 6};
int main(){
   Day today = friday;

   switch(today){
    case monday: cout<<"It is monday";
                 break;
    case 1: cout<<"It is tuesday";
                 break;
    case 2: cout<<"It is wednesday";
                 break;
    case 3: cout<<"It is thursday";
                 break;
    case 4: cout<<"It is friday";
                 break;
    case 5: cout<<"It is saturday";
                 break;
    case sunday: cout<<"It is sunday";
                 break;
   }
} 
 


// g++ enums.cpp && ./a.exe
