// Muhammad Arham – L1F24BSCS0075
#include "Shape.h"
class Rectangle : public Shape
{
protected:
    float length;
    float width;
public:
    Rectangle();
    Rectangle(string color, float length, float width);
    void setLength(float length);
    float getLength();
    void setWidth(float width);
    float getWidth();
    float CalculateArea();
    void Display() override;
};
