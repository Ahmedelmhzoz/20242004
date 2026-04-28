#pragma once
#include <iostream>
#include "Employee.h"

class EmployeeView {
public:
	void PrintEmployeeDetails(Employee emp) {
		cout << "_____________________________________________\n";
		cout << "Employee Name: " << emp.getName() << endl;
		cout << "Employee ID: " << emp.getID() << endl;
		cout << "Employee Email: " << emp.getEmail() << endl;
		cout << "_____________________________________________\n";
	}
};

