#include <iostream>

using namespace std;

class Animal{
    public:
       string name;
       string family;
       string sound;

    //    constructor
     Animal(string name, string family, string sound){
        this-> name = name;
        this-> family = family;
        this-> sound = sound;
     }

};

int main(){

    Animal ram("Ram,","Mammal","Baa");

    cout << "Name: " << ram.name << endl;
    cout << "Family: " << ram.family << endl;
    cout << "Sound: " << ram.sound << endl;

    return 0;
}

// g++ constructor.cpp && ./a.exe