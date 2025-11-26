#pragma once
#include <iostream>
#include <algorithm>
#include <string>
#include <list>
using std::cout;
using std::endl;
using std::string;

class Taxi {
protected:
	string number;
	string mark;
	string fio;
	bool iswork;
public:
	Taxi() {
		number = "undefined";
		mark = "undefined";
		fio = "undefined";
		iswork = false;
	}
	Taxi(string number, string mark, string fio, bool iswork) {
		this->number = number;
		this->mark = mark;
		this->fio = fio;
		this->iswork = iswork;
	}
	void setNumber(string number) {
		this->number = number;
	}
	void setMark(string mark) {
		this->mark = mark;
	}
	void setFio(string fio) {
		this->fio = fio;
	}
	void setIswork(bool iswork) {
		this->iswork = iswork;
	}
	string getNumber()const {
		return number;
	}
	string getMark()const {
		return mark;
	}
	string getFio()const {
		return fio;
	}
	bool getIswork()const {
		return iswork;
	}
	void showInfo()const {
		cout << "\n==========================================\n";
		cout << "Number of car: " << number << endl;
		cout << "Model of car " << mark << endl;
		cout << "Fio: " << fio << endl;
		cout << "Free of no: " << endl;
		if (iswork == false) {
			cout << "\t Taxi is free\n";
		}
		else if (iswork == true) {
			cout << "\t Taxi is not free\n";
		}
		cout << "\n==========================================\n";
	}

	bool operator==(const Taxi& other) const {
		return number == other.number;
	}
};
