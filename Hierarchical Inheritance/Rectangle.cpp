// Muhammad Arham – L1F24BSCS0075
#include "Rectangle.h"
#include <iostream>
using namespace std;
Rectangle::Rectangle() : Shape()
{
    length = 0.5;
    width = 0.5;
}
Rectangle::Rectangle(string color, float length, float width) : Shape(color) 
{
    this->length = length;
    this->width = width;
}
void Rectangle::setLength(float length) 
{
    this->length = length;
}
float Rectangle::getLength() 
{
    return length;
}
void Rectangle::setWidth(float width) 
{
    this->width = width;
}
float Rectangle::getWidth() 
{
    return width;
}
float Rectangle::CalculateArea() 
{
    return length * width;
}
void Rectangle::Display()
{
    cout << "Rectangle Color = " << color << ", Length = " << length << ", Width = " << width << ", Area = " << CalculateArea() << endl;
}