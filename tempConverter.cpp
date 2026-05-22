#include <iostream>
using namespace std;
int main(){
    cout<<"*************************************"<<endl;
    cout<<"******Temperature converter**********"<<endl;
    cout<<"*************************************"<<endl;

    int userChoice;
    double userTemp,temp;

    cout<<"Choose 1. to convert from Degree to faranhigt: "<<endl;
    cout<<"Choose 2. to convert from Degree to Kelvin: "<<endl;
    cout<<"Choose 3. to convert from faranhigt to Degree: "<<endl;
    cout<<"Choose 4. to convert from faranhigt to Kelvin: "<<endl;
    cout<<"Choose 5. to convert from  Kelvin to Degree: "<<endl;
    cout<<"Choose 6. to convert from  Kelvin to Franhigt: "<<endl;
    cout<<"Choose (1- 6): ";
    cin>>userChoice;
    cout<<"Enter temp.: ";
    cin>>userTemp;
    switch (userChoice){
    case 1:
        cout<<"Degree to faranhigt"<<endl;
        temp = (9.0/5)*userTemp + 32;
        cout<<userTemp<<"°C is "<<temp<<"°F";
        break;
    case 2:
        cout<<"Degree to Kelvin"<<endl;
        temp = userTemp + + 273.15;
        cout<<userTemp<<"°C is "<<temp<<"K"; 
        break;
    case 3:
        cout<<"faranhigt to Degree"<<endl;
        temp = (5.0/9)*(userTemp - 32);
        cout<<userTemp<<"°F is "<<temp<<"°C"; 
        break;
    case 4:
        cout<<"faranhigt to Kelvin"<<endl;
        temp = ((5/9)*(userTemp - 32))+ + 273.15;
        cout<<userTemp<<"°F is "<<temp<<"K";
        break;
    case 5:
        cout<<"Kelvin to Degree"<<endl;
        temp = userTemp - 273;
        cout<<userTemp<<"K is "<<temp<<"°C";
        break;
    case 6:
        cout<<"Kelvin to Franhigt"<<endl;
        temp = (9/5)*(userTemp - 273) + 32;
        cout<<userTemp<<"K is "<<temp<<"°C";  
        break;
    default:
        cout<<"invalid choice"<<endl; 
    }
}
//g++ tempConverter.cpp
//./a.exe