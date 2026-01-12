// Muhammad Arham – L1F24BSCS0075
#include "Circle.h"
#include <iostream>
using namespace std;
Circle::Circle() : Shape() 
{
    radius = 0.5;
}
Circle::Circle(string color, double radius) : Shape(color) 
{
    this->radius = radius;
}
void Circle::setRadius(double radius)
{
    this->radius = radius;
}
double Circle::getRadius() 
{
    return radius;
}
void Circle::Display()
{
    cout << "Circle Color = " << color << ", Radius = " << radius << endl;
}
