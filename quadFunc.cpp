#include <iostream>
#include <cmath>
using namespace std;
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
double discriminant(double a, double b, double c){
    double root = pow(b,2) - (4.0*a*c), qsqrt;
    
    root > 0 ? qsqrt =  sqrt(root): qsqrt = 0;

    return qsqrt;
}
double alpha(double a, double b, double c){
    if (discriminant(a,b,c) == 0){
       return 0;
    }else{
        return (-b + discriminant(a,b,c)/(2*a));
    }
}
double beta(double a, double b, double c){
        if (discriminant(a,b,c) == 0){
       return 0;
    }else{
        return (-b - discriminant(a,b,c)/(2*a));
    }
}
void quadraticEqnCalc(){
    double a,b,c;
    char unkwon;
    cout<<"Enter the value of unkwon, a,b and c for quadratic equation ax² + bc + c"<<endl;
    cout<<"unknown: ";
    cin>>unkwon;
    cout<<"a: ";
    cin>>a;
    cout<<"b: ";
    cin>>b;
    cout<<"c: ";
    cin>>c;

    if (discriminant(a,b,c) == 0){
        cout<<"invalid Equatin or nagetive root"<<endl;
    }else{
        cout<< unkwon << " is: "<< alpha(a,b,c)<<" or "<< beta(a,b,c)<<endl;
    }
}

// g++ quadFunc.cpp && ./a.exe