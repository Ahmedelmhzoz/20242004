#include <iostream>
#include "EmployeeController.h"
#include "Employee.h"
#include "EmployeeView.h"
using namespace std;

int main()
{
    Employee emp(20242004, "Ahmed Osama", "ahmedalmhzoz@gmail.com");
    EmployeeView empView;
    EmployeeController empController(emp, empView);
    empController.view();

    return 0;
}