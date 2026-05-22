#include <iostream>

using namespace std;
int main() {
    string name = "Abba";
    int age = 20;
    bool isPresent = true;

    cout<<&name<<endl;
    cout<<&age<<endl;
    cout<<&isPresent<<endl;

    return 0;
}

// g++ memoryAdressAndMemoryLocation.cpp && ./a.exe && git add . && git commit -m "Memory address"