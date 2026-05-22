#include <iostream>
using namespace std;

double getTotal(double prices[], int size);

int main(){
    double prices[] = {12,43,66.9,40,98};

    int size = sizeof(prices)/sizeof(double);

    double total = getTotal(prices, size);

    cout<< "Total: $"<<total<<endl;
}
double getTotal(double prices[], int size){
    double total;
    for(int i = 0; i < size; i++){
         total += prices[i];
    }
    return total;
}

//g++ getSumOfArray.cpp && ./a.exe