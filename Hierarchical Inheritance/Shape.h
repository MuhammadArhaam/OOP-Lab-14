// Muhammad Arham – L1F24BSCS0075
#include <iostream>
#include <string>
using namespace std;
class Shape 
{
protected:
    string color;
public:
    Shape();
    Shape(string color);
    void setColor(string color);
    string getColor();
    virtual void Display() = 0;
};


