#include <iostream>
#include <cmath>

using namespace std;
class Shape{
    public:
       double area, volume;
};

class Cube : public Shape{
      public:
         double side;
         Cube(double side){
            this->side = side; 
            area = 6 * pow(side, 2);
            volume = pow(side, 3);
         }
};
class Sphere : public Shape{
      public:
         double radius;
         Sphere(double radius){
            this->radius = radius; 
            area = 4 * M_PI * pow(radius, 2);
            volume = (4.0/3.0) * M_PI * pow(radius, 3);
         }
};

int main(){

    Cube cube(3);
    Sphere sphere(2);
    cout << "Cube Area: " << cube.area << endl;
    cout << "Cube Volume: " << cube.volume << endl;
    cout << "Sphere Area: " << sphere.area << endl;
    cout << "Sphere Volume: " << sphere.volume << endl;
    return 0;
}

// g++ inheritance.cxx && ./a.exe
