// Muhammad Arham – L1F24BSCS0075
#include "FullTimeEmployee.h"
#include "PartTimeEmployee.h"
int main()
{
    FullTimeEmployee fte("Ali",101,50000);
    PartTimeEmployee pte("Sara",102,200,120);
    Employee* emp1=&fte;
    Employee* emp2=&pte;
    emp1->calculateSalary();
    emp2->calculateSalary();
    return 0;
}