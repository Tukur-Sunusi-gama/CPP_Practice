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
    cout<< "1. Check Balance \n2. Deposit \n3. Withdraw\n4. Exit "<<endl<<endl;
    cin>>choice;
   
    if(cin.fail() || choice < 1 || choice > 4){
        cin.clear();
        cin.ignore(1000, '\n');
        cout<<"Invalid choice, enter (1 - 4)"<<endl; 
        continue;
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
    cout<<"Enter Deposit Amount: " ;
    cin>>dep;
    if (dep <= 0){
        cout<<"Invalid deposit"<<endl; 
    }else{    
        amount += dep;
        cout<<"You have successfully deposited "<<dep<<" Naira\nYour new balance is "<< amount<<" Naira"<<endl; 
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
    cout<<"You have successfully withdrawn "<<wit<<" Naira \nYour new balance is "<< amount<<" Naira"<<endl; 
    }
}
void exitApp(){
    cout<<"Thank you for banking with us."<<endl; 
}

//g++ correctedBankApp.cpp && ./a.exe