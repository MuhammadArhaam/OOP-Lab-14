// Muhammad Arham – L1F24BSCS0075
#include "SportsCar.h"
SportsCar::SportsCar():Car()
{
    speed=1000;
}
SportsCar::SportsCar(string brand,int wheel,string model,int engineCapacity,int speed)
    :Car(brand,wheel,model,engineCapacity)
{
        this->speed=speed;
}
void SportsCar::setSpeed(int speed)
{
    this->speed=speed;
}
int SportsCar::getSpeed()
{
    return speed;
}
void SportsCar::display()
{
    Car::display();
    cout<<"Speed = "<<speed<<" Kmh"<<endl;
}