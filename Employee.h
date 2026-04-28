#pragma once

#include<iostream>
#include <string>
using namespace std;

class Employee {
private:
	int ID;
	string name, email;

public:
	Employee(int ID, string name, string email) {
		this->ID = ID;
		this->name = name;
		this->email = email;
	}

	void setName(string Name) {
		name = Name;
	}

	void setEmail(string Email) {
		email = Email;
	}

	void setID(int id) {
		ID = id;
	}

	string getName() {
		return name;
	}

	string getEmail() {
		return email;
	}

	int getID() {
		return ID;
	}
};