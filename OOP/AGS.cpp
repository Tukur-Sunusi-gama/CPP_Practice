#include <iostream>

using namespace std;
// Abstraction, getters and setters
class TempratureController{
    //  abstraction
    private:
        double temprature = 37.0; 
    // setters and getters
    public:
        void setTemprature(double t){
            temprature = t;
        }
        double getTemprature(){
            return temprature;
        }
};

int main(){
 
    TempratureController tc;
    tc.setTemprature(36.5);

    cout << "Current temprature: " << tc.getTemprature() << endl;

    return 0;
}
 
// g++ AGS.cpp && ./a.exe