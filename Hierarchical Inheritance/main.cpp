// Muhammad Arham – L1F24BSCS0075
#include "Circle.h"
#include "Rectangle.h"
int main() 
{
    Circle c("Red", 5.5);
    Rectangle r("Blue", 4.0, 6.0);
    Shape* shape1 = &c;
    Shape* shape2 = &r;
    shape1->Display();
    shape2->Display();
    return 0;
}