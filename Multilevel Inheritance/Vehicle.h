// Muhammad Arham – L1F24BSCS0075
#include <iostream>
#include <string>
using namespace std;
class Vehicle
{
protected:
    string brand;
    int wheel;
public:
    Vehicle();
    Vehicle(string brand, int wheel);
    void setBrand(string brand);
    string getBrand();
    void setWheel(int wheel);
    int getWheel();
    virtual void display() = 0;
};