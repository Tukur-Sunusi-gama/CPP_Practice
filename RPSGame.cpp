#include <iostream>
#include <ctime>

using namespace std;
char userChoice();
char computerChoice();
void displayChoice(char choice);
void chooseWinner( char player, char computer);
int main(){
    srand(time(0));
    char player,computer;

    player = userChoice();
    cout<<"You choose: ";
    displayChoice(player);

    computer = computerChoice();
    cout<<"Computer choose: ";
    displayChoice(computer);

    chooseWinner(player,computer);

    return 0;
}
char userChoice(){
    char player;
    cout<<"*****************************************\n";
    cout<<"********Rock -Paper-Scissors Game********\n";
    cout<<"*****************************************\n";
    do{
    cout<<"Choose\n'r' for Rock\n'p' for Paper\n's' for scissors\n";
    cin>>player;
    }while(player != 'r' && player != 'p' && player != 's');
    return player;
}
char computerChoice(){
    int computer = (rand() % 3) + 1;
    switch(computer){
        case 1: return 'r';
        case 2: return 'p';
        case 3: return 's';
    }
    return 0;
}
void displayChoice(char choice){
    switch(choice){
        case 'r': cout<<"Rock \n";
                break;
        case 'p': cout<<"Paper \n";
                break;
        case 's': cout<<"Scissors \n";
                break;
        default: cout<<"Invalid choice \n";
    } 
}
void chooseWinner(char player, char computer){
     switch(computer){
        case 'r': if(player == 'r'){
                      cout<<"It's a tie\n";
                    }else if (player == 'p'){
                     cout<<"congratulation You won\n";
                    }else{
                        cout<<"Uuulala You loose\n";
                    }
                break;
        case 'p': if(player == 'p'){
                      cout<<"It's a tie\n";
                    }else if (player == 's'){
                     cout<<"congratulation You won\n";
                    }else{
                        cout<<"Uuulala You loose\n";
                    }
                break;
        case 's': if(player == 's'){
                      cout<<"It's a tie\n";
                    }else if (player == 'r'){
                     cout<<"congratulation You won\n";
                    }else{
                        cout<<"Uuulala You loose\n";
                    }
                break;
     }
}

/* 

g++ RPSGame.cpp && ./a.exe

*/