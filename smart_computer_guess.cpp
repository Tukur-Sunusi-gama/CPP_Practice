#include <iostream>
 
using namespace std;

void smartSystem(int &guess, int &low, int &high, int &trial, int numb);;

int main(){
    cout<<"*************************************"<<endl;
    cout<<"*******How Smart Is The Computer*****"<<endl;
    cout<<"*************************************"<<endl;

    int numb, guess, trial = 0;
    int low = 1, high = 100;

    srand(time(NULL));
    numb = (rand() % 100) + 1;

    cout << "Computer will guess a number between 1 and 100" << endl;

    do{
       
        smartSystem(guess,low,high,trial,numb);

    } while (guess != numb);

        cout<<endl;
        cout<<"*************************************"<<endl;
    return 0;
}
void smartSystem(int &guess, int &low, int &high, int &trial, int numb){
    guess = (low + high)/2;
        cout<<"Computer guess: "<<guess<<endl;
        trial++;

        if(guess > numb){
            cout << "Too High" <<endl;
            high = guess - 1;
        } 
        else if (guess < numb){
            cout << "Too Low" <<endl;
            low = guess + 1;
        } 
        else{
            if(trial > 7){
                cout <<guess << ": Correct! Took "<< trial<<" trials. Needs improvement." <<endl;
            } 
            else if(trial > 3){
                cout <<guess << ": Correct! Took "<< trial<<" trials. Good job!" <<endl;
            } 
            else{
                cout << guess << ": Excellent! Found in "<< trial<<" trials!" <<endl;
            }
        }
}

//g++ smart_computer_guess.cpp && ./a.exe