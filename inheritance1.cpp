#include <iostream>

class shape{
    public:
        double area;
        double volume;
};

class cube : public shape{
    public: 
        double side;
    cube(double side){
        this->side = side;
        this->area = side * side * 6;
        this->volume = side * side * side;
    }    
};

class sphere : public shape{
    public:
        double radius;
    sphere(double radius){
        this->radius = radius;
        this->area = 4 * 3.14 * (radius * radius);
        this->volume = (4/3) * 3.14 * (radius * radius * radius);
    }    
};

int main(){

    cube cube(5);

    std::cout << "Area: " << cube.area << '\n';
    std::cout << "Volume: " << cube.volume << '\n';

    sphere sphere(4);

    std::cout << "Area: " << sphere.area << '\n';
    std::cout << "Volume: " << sphere.volume << '\n';

    return 0;
}