// Muhammad Arham – L1F24BSCS0075
#include "Employee.h"
Employee::Employee()
{
    name="";
    id=0;
}
Employee::Employee(string name,int id)
{
    this->name=name;
    this->id=id;
}
void Employee::setName(string name)
{
    this->name=name;
}
string Employee::getName()
{
    return name;
}
void Employee::setId(int id)
{
    this->id=id;
}
int Employee::getId()
{
    return id;
}