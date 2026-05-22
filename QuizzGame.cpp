#include <iostream>

using namespace std;

int main(){
   string Questions[] = {"1. WHich Programing Language is use for making games? ",
                         "Which PLanguage is use For automation? ",
                         "What is cout? ", "Programming is fun?"};
    string options[][4] = {{"A. C++","B. Python","C. Javascript","D. HTML"},
                           {"A. C++","B. Python","C. Javascript","D. HTML"},
                           {"A. Print out","B. Console out","C. C++ out","D. no answer"},
                           {"A. True","B. False","C. somehow","D. non of the above"}};
    char answers[] = {'A','B','B','A'};
    char guess;
    int score = 0;

    short size = sizeof(Questions)/sizeof(Questions[0]);
    short size2 = sizeof(options[0])/sizeof(options[0][0]);

    for(int i = 0; i < size; i++){
        cout<<Questions[i]<<endl;
        for(int j = 0; j < size2; j++){
            cout<<options[i][j]<<endl;
        }
        cout<<"Your guess: ";
        cin>>guess;
        guess = toupper(guess);
        if(guess == answers[i]){
            cout<<"Correct!"<<endl;
            score++;
        } else {
            cout<<"Incorrect!"<<endl;
            cout<<"The correct answer is: "<<answers[i]<<endl;
        }
    }
    cout<<"Your score is: "<<score<<"/"<<size<<endl;

    // calculating results and persentage score
    double percentage = (double)score / size * 100;
    cout<<"-----------------------------"<<endl;
    cout<<"|       Quiz Results         |"<<endl;
    cout<<"-----------------------------"<<endl;
    cout<<"| Total Questions: "<<size<<"           |"<<endl;
    cout<<"| Your Score: "<<score<<"                |"<<endl;
    cout<<"| Percentage: "<<percentage<<"%          |"<<endl;
    cout<<"-----------------------------"<<endl;

    return 0;
}

// g++ QuizzGame.cpp && ./a.exe
// git add . && git commit -m "Add Quizz Game" 