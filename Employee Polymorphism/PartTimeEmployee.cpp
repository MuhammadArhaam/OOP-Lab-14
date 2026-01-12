// Muhammad Arham – L1F24BSCS0075
#include "PartTimeEmployee.h"
PartTimeEmployee::PartTimeEmployee():Employee()
{
    hourlyRate=0;
    workingHours=0;
}
PartTimeEmployee::PartTimeEmployee(string name,int id,int hourlyRate,int workingHours)
    :Employee(name,id)
{
        this->hourlyRate=hourlyRate;
        this->workingHours=workingHours;
}
void PartTimeEmployee::setHourlyRate(int hourlyRate)
{
    this->hourlyRate=hourlyRate;
}
int PartTimeEmployee::getHourlyRate()
{
    return hourlyRate;
}
void PartTimeEmployee::setWorkingHours(int workingHours)
{
    this->workingHours=workingHours;
}
int PartTimeEmployee::getWorkingHours()
{
    return workingHours;
}
void PartTimeEmployee::calculateSalary()
{
    int salary = hourlyRate*workingHours;
    cout<<"PartTime Employee = "<<name<<", ID = "<<id<<", Salary = "<<salary<<endl;
}