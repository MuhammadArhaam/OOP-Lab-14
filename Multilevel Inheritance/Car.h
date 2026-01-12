// Muhammad Arham – L1F24BSCS0075
#include "Vehicle.h"
class Car : protected Vehicle
{
protected:
    string model;
    int engineCapacity;
public:
    Car();
    Car(string brand,int wheel,string model,int engineCapacity);
    void setModel(string model);
    string getModel();
    void setEngineCapacity(int engineCapacity);
    int getEngineCapacity();
    void display() override;
};