#include <iostream> 
#include <string>
using namespace std;
int main(){ 
    string name;
    int len = 0;
    cout<<"Enter your full name: ";
    getline(cin, name);
    
    // !name.empty() ? cout<<"Welcome "<<name<<endl : cout<<"Name is Empty"<<endl;
    // name.length() > 0 ? len =  name.length() : len;
    // cout<< "Name lenght is: "<<len<<endl;
    //name.clear()
    //name.at(3)  works like slice
    //name.insert(4, "a")
    //cout<<name.find("a"); return index of first a
    //name.erase(0, 5) erase posion of string

    if(!name.empty()){
        name.append(" Gama");
        cout<<"Welcome "<<name<<endl;
        name.length() > 0 ? len =  name.length() : len;
        cout<< "Name lenght is: "<<len<<endl;
        
    } else{
        cout<<"Name is Empty"<<endl;
    }
}

//g++ string.cpp && ./a.exe