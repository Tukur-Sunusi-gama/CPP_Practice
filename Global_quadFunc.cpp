#include <iostream>
#include <cmath>
using namespace std;

double a,b,c;
char unkwon;
void quadraticEqnCalc(); 

int main(){
    char userResponse;
    bool operation = false;
   do{
    quadraticEqnCalc();
    cout<<"will you like to perform another Operation (Y/Anything to exit): ";
    cin>>userResponse;
    if (userResponse == 'Y' || userResponse == 'y'){
        operation = true;
    }else{
        operation = false;
    }
   }while(operation);
    

    return 0;
}
double discriminant(){
    double root = pow(b,2) - (4.0*a*c), qsqrt;
    
    root > 0 ? qsqrt =  sqrt(root): qsqrt = 0;

    return qsqrt;
}
double alpha(){
    if (discriminant() == 0){
       return 0;
    }else{
        return (-b + discriminant()/(2*a));
    }
}
double beta(){
        if (discriminant() == 0){
       return 0;
    }else{
        return (-b - discriminant()/(2*a));
    }
}
void quadraticEqnCalc(){

    cout<<"Enter the value of unkwon, a,b and c for quadratic equation ax² + bc + c"<<endl;
    cout<<"unknown: ";
    cin>>unkwon;
    cout<<"a: ";
    cin>>a;
    cout<<"b: ";
    cin>>b;
    cout<<"c: ";
    cin>>c;

    if (discriminant() == 0){
        cout<<"invalid Equatin or nagetive root"<<endl;
    }else{
        cout<< unkwon << " is: "<< alpha()<<" or "<< beta()<<endl;
    }
}

// g++ Global_quadFunc.cpp && ./a.exe