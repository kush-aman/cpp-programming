#include <iostream>

class Stove{
    private:
        int temperature = 0;
    public:
        Stove(int temperature){
            setTemperature(temperature);
        }
        int getTemperature(){
            return temperature;
        } 
        void setTemperature(int temperature){
            if(temperature < 0){
                this-> temperature = 0;
            }
            else if(temperature >= 10){
                this->temperature = 10;
            }
            else{
                this->temperature = temperature;
            }
        }   
};

int main(){

    // Abstraction = hiding unnecessary data from outside a class
    // Getter = function that makes a private attribute READABLE
    // Setter = function that makes a private attribute WRITABLE

    Stove stove(5);

    //stove.setTemperature(1000000);

    std::cout << "The temperature setting is " << stove.getTemperature() << '\n';


    return 0;
}