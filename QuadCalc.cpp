#include <iostream>
#include <cmath>
using namespace std;
void process(){
  double a,b,c,root,sroot,alpha, beta;

    cout<<"enter value of a: ";
    cin>>a;
    cout<<"enter value of b: ";
    cin>>b;
    cout<<"enter value of c: ";
    cin>>c;
    if (a==0){
        cout<<"This is not Quadratic Equation"<<endl;
        return;
    };
    root = pow(b,2)- (4*a*c);

    if(root < 0){
        cout<<"Undifined"<<endl;
    }
    else{
     sroot = sqrt(root);
     alpha = ((-b)+sroot)/(2*a);
     beta = ((-b)-sroot)/(2*a);

     
     cout<<"x1 = "<<alpha<<endl;
     cout<<"x2 = "<<beta<<endl;
    };
}
int main(){
    bool cont = false;
    string user;
    cout<<"*************************************"<<endl;
    cout<<"***Qaudratic Equation Calculator*****"<<endl;
    cout<<"*************************************"<<endl;
    
    do {
        process();
        cout<<"will you like to perform another QE calculation (Y/N)";
        cin>>user;
        if(user == "Y" || user == "y"){
            cont = true;
        }
        else if(user == "N" || user == "n"){
            cont = false;
        }else{
            cout<<"invalid response";
        }
    }while(cont == true);
}