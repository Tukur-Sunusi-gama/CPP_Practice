#include <iostream> 
#include <ctime>
using namespace std;
int main(){
 srand(time(0));

 int rnumb = rand() % 5 + 1;
 
 switch (rnumb){
    case 1: cout<<"You Won Gold 🥇"<<endl;
           break;
    case 2:cout<<"You Won Silver 🥈"<<endl;
           break;
    case 3:cout<<"You Won Bronze 🥉"<<endl;
           break;
    case 4:cout<<"You Won Iron 🧇"<<endl;
           break;
    case 5:cout<<"You Won Wood 🪵"<<endl;
           break;
    default:cout<<"You Won Notting 🪹"<<endl;
           break;
  }
 
}
 
//g++ randomEvent.cpp && ./a.exe