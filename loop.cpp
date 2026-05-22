#include <iostream> 

using namespace std;
int main(){
 
    int num = 0;

    // while (num <= 0)
    // {
    //     cout<<"Enter positive number: ";
    //     cin>>num;
    // }
    
       
    // do{
    //     cout<<"Enter positive number: ";
    //     cin>>num;
    // } while (num <= 0);
    
    int rows,columns;
    char symbols;

    cout<<"how many rows?: ";
    cin>>rows;
  
    cout<<"Enter Symbol: ";
    cin>>symbols;

    for(int i = 0; i <= rows; i++){
        for(int j = 0; j <=i; j++){
            cout<<symbols<<" ";
        }
        cout<<" \n";
    }

}

/*

g++ loop.cpp && ./a.exe

*/