#pragma once
#include <iostream>
#include "Employee.h"
#include "EmployeeView.h"

class EmployeeController {
private:
	Employee e;
	EmployeeView ev;

public:

	EmployeeController(Employee model, EmployeeView view) : e(model), ev(view) {}

	void view() {
		ev.PrintEmployeeDetails(e);
	}

	void setEmployeeName(string Name) {
		e.setName(Name);
	}

	void setEmployeeEmail(string Email) {
		e.setEmail(Email);
	}

	void setEmployeeID(int id) {
		e.setID(id);
	}

	string getEmployeeName() {
		return e.getName();
	}

	string getEmployeeEmail() {
		return e.getEmail();
	}

	int getEmployeeID() {
		return e.getID();
	}
};