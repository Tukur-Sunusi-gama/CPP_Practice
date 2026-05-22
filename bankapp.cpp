#include <iostream>
#include <iomanip>

using namespace std;

void balance(double amount);
void deposite(double &amount);
void withdraw(double &amount);
void exitApp();

int main(){
    int choice = 0;
    double amount = 1000;
    cout<<"************************************************"<<endl;
    cout<<"****Welcome to Your Famous Banking App CBANK****"<<endl;
    cout<<"************************************************"<<endl;   
    do{
    cout<< "1. Check Balance \n2. Deposite \n3. Withdraw\n4. Exit "<<endl<<endl;
    cin>>choice;
        cin.clear();
    fflush(stdin);
    if(choice > 4 || choice <= 0){
        cout<<"Invalid choice, enter (1 - 4)"<<endl; 
    }else{
    switch(choice){
        case 1: balance(amount);
           break;
        case 2: deposite(amount);
           break;
        case 3: withdraw(amount);
           break;
        case 4: exitApp();
           break;
        default: cout<<"Invalid choice"<<endl;
    }}
}while(choice != 4  );
    cout<<"************************END*********************"<<endl;
}

void balance(double amount){
    cout<<"Your balance is: N"<<setprecision(2)<<fixed<<amount<<endl;
}
void deposite(double &amount){
    double dep;
    cout<<"Enter Deposite Amount: " ;
    cin>>dep;
    if (dep <= 0){
        cout<<"Invalid deposite"<<endl; 
    }else{    
        amount += dep;
        cout<<"You have successfully deposite "<<dep<<" Naira\nYour new balance is "<< amount<<" Naira"<<endl; 
    }
}
void withdraw(double &amount){
    double wit;
    cout<<"Enter Withdrawal Amount: " ;
    cin>>wit;
    if(wit > amount ){
        cout<<"Insufficient funds"<<endl; 
    }else{
    amount -= wit;
    cout<<"You have successfully withdraw "<<wit<<" Naira\nYour new balance is "<< amount<<" Naira"<<endl; 
    }
}
void exitApp(){
    cout<<"Thank you for banking with us."<<endl; 
}

//g++ bankapp.cpp && ./a.exe