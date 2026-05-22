#include <iostream> 

using namespace std;

double factorial(double num);
int main(){
    int num{};

    cout<<"Enter number: ";
    cin>>num;


  int result = factorial(num);

  cout<<"the Factorial of "<<num<<" : "<<result<<endl;


}
// iteretion
// double factorial(double num){ 
//     double temp = 1;
//     for(int i = 1; i <= num; i++){
//         temp *= i;
//     }
//     return temp;
// }
// recursion
double factorial(double num){
    if(num > 1){
        return num * factorial(num -1);
    }else{
        return 1;
    }
}



// g++ recursion.cpp && ./a.exe
