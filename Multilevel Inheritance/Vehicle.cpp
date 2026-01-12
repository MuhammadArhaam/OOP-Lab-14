// Muhammad Arham – L1F24BSCS0075
#include "Vehicle.h"
Vehicle::Vehicle() 
{ 
    brand=""; 
    wheel=0;
 }
Vehicle::Vehicle(string brand, int wheel)
{ 
    this->brand=brand; 
    this->wheel=wheel; 
}
void Vehicle::setBrand(string brand)
{
    this->brand=brand;
}
string Vehicle::getBrand()
{
    return brand;
}
void Vehicle::setWheel(int wheel)
{
    this->wheel=wheel;
}
int Vehicle::getWheel()
{
    return wheel;
}