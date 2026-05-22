#include <iostream>
#include <string>
using namespace std;
int main(){
    // string names[5];

    //     names[0] = "Abba";
    //     names[1] = "Fati";
    //     names[2] = "Nura";
    //     names[3] = "Momy";
    //     names[4] = "Walida";

    //     cout<<names[0]<<endl;
    //     cout<<names[1]<<endl;
    //     cout<<names[2]<<endl;
    //     cout<<names[3]<<endl;
    //     cout<<names[4]<<endl;

        string names[] = {"Abba","Fati","Nura","Momy","Walida"};

        // cout<<names[0]<<endl;
        // cout<<names[1]<<endl;
        // cout<<names[2]<<endl;
        // cout<<names[3]<<endl;
        // cout<<names[4]<<endl;

        // names[4] = "Malam";

        // cout<<names[4]<<endl;

        //sizeof()

        double gpa = 4.38;

        cout<<sizeof(gpa)<<endl;
        cout<<sizeof(names)<<endl;

        int size = sizeof(names)/sizeof(string);
        cout<<size<<endl;
        

    return 0;
}
/*
g++ Arrays.cpp && ./a.exe
*/