// Muhammad Arham – L1F24BSCS0075
#include "Employee.h"
class PartTimeEmployee : public Employee 
{
protected:
    int hourlyRate;
    int workingHours;
public:
    PartTimeEmployee();
    PartTimeEmployee(string name,int id,int hourlyRate,int workingHours);
    void setHourlyRate(int hourlyRate);
    int getHourlyRate();
    void setWorkingHours(int workingHours);
    int getWorkingHours();
    void calculateSalary() override;
};