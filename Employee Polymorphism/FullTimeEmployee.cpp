// Muhammad Arham – L1F24BSCS0075
#include "FullTimeEmployee.h"
FullTimeEmployee::FullTimeEmployee():Employee()
{
    monthlySalary=0;
}
FullTimeEmployee::FullTimeEmployee(string name,int id,int monthlySalary)
    :Employee(name,id)
    {
        this->monthlySalary=monthlySalary;
    }
void FullTimeEmployee::setMonthlySalary(int monthlySalary)
{
    this->monthlySalary=monthlySalary;
}
int FullTimeEmployee::getMonthlySalary()
{
    return monthlySalary;
}
void FullTimeEmployee::calculateSalary()
{
    cout<<"FullTime Employee = "<<name<<", ID = "<<id<<", Monthly Salary=  "<<monthlySalary<<endl;
}