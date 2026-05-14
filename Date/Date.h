#pragma once
#define _CRT_SECURE_NO_WARNINGS
#include <ctime>
#include <iostream>

class Date
{
private:
	int day;
	int month;
	int year;

public:
	Date(int day, int month, int year)
		: day{ day },
		month{ month },
		year{ year }
	{ }

	Date();


	friend int operator-(const Date& date1, const Date& date2);

	friend Date operator+(const Date& date, int days);

	void show();
};