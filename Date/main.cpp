#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include "Date.h"

void main()
{
	Date date1{ 5, 7, 2012 };
	Date date2{ 6, 1, 1999 };

	date1.show();
	date2.show();

	int days = date1 - date2;
	std::cout << "Date difference (days): " << days << std::endl;

	Date date3 = date1 + 57;
	std::cout << "Date1 + 57 days: ";
	date3.show();
}