#include <iostream>

using namespace std;
// over loaded function
class Food{
    public:
    string FoodName;
    string FoodType;
    double FoodPrice;

    Food(string name, string type, double price){
        FoodName = name;
        FoodType = type;
        FoodPrice = price;
    }
     Food(string name, double price){
        FoodName = name;
        FoodPrice = price;
    }
    Food(string name){
        FoodName = name; 
    }
    Food(){ 
            cout << "Rice and Beans" << endl;
    }
    void displayFood(){
        cout << "Food Name: " << FoodName << endl;
        cout << "Food Type: " << FoodType << endl;
        cout << "Food Price: " << FoodPrice << endl;
    }

};
int main(){
        Food f1("Sushi", "Japanese Food", 15.99); 
        Food f2("Burger", 5.99);
        Food f3("Pasta");
        Food f4;
        f1.displayFood();
        f2.displayFood();
        f3.displayFood();
        f4.displayFood();
    return 0;
}
// g++ OVFunction.cpp && ./a.exe
