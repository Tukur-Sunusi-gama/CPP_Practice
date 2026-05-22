#include <iostream> 

using namespace std;

int main(){
    cout<<"*************************************"<<endl;
    cout<<"**********How Smart Are You**********"<<endl;
    cout<<"*************************************"<<endl;

    int numb, guess, trial = 0;

    srand(time(NULL));
    numb = (rand() % 100) + 1;

    cout << "Guess a number between 1 and 100" << endl;

    do{
        cout<<"Enter Your Guess: ";
        guess = (rand() % 100) + 1;
        cout<<guess<<" ";
        trial++;

        if(guess > numb){
            cout << "High, guess again" <<endl;
        } 
        else if (guess < numb){
            cout << "Low, guess again" <<endl;
        } 
        else{
            if(trial > 12){
                cout << "Correct! You tried hard, got it in "<< trial<<" trials. Improve next time!" <<endl;
            } 
            else if(trial > 5){
                cout << "Correct! You nailed it in "<< trial<<" trials. Good job!" <<endl;
            } 
            else{
                cout << "Excellent! You got it in "<< trial<<" trials. Sharp guessing skills!" <<endl;
            }
        }

    } while (guess != numb);

    return 0;
}

//g++ compGussGama.cpp && ./a.exe