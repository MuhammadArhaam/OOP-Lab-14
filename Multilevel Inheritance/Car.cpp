// Muhammad Arham – L1F24BSCS0075
#include "Car.h"
Car::Car():Vehicle()
{
    model="";
    engineCapacity=0;
}
Car::Car(string brand,int wheel,string model,int engineCapacity):Vehicle(brand,wheel)
{
    this->model=model; 
    this->engineCapacity=engineCapacity;
}
void Car::setModel(string model)
{
    this->model=model;
}
string Car::getModel()
{
    return model;
}
void Car::setEngineCapacity(int engineCapacity)
{
    this->engineCapacity=engineCapacity;
}
int Car::getEngineCapacity()
{
    return engineCapacity;
}
void Car::display()
{
    cout<<"Brand = "<<brand<<endl;
    cout<<"Wheel = "<<wheel<<endl;
    cout<<"Model = "<<model<<endl;
    cout<<"Engine Capacity = "<<engineCapacity<<" cc"<<endl;
}