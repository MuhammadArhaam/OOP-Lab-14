// Muhammad Arham – L1F24BSCS0075
#include <iostream>
#include <string>
using namespace std;
class Employee 
{
protected:
    string name;
    int id;
public:
    Employee();
    Employee(string name,int id);
    void setName(string name);
    string getName();
    void setId(int id);
    int getId();
    virtual void calculateSalary()=0;
};