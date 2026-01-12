// Muhammad Arham – L1F24BSCS0075
#include "Employee.h"
class FullTimeEmployee : public Employee 
{
protected:
    int monthlySalary;
public:
    FullTimeEmployee();
    FullTimeEmployee(string name,int id,int monthlySalary);
    void setMonthlySalary(int monthlySalary);
    int getMonthlySalary();
    void calculateSalary() override;
};