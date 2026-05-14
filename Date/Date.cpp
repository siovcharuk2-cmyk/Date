#include "Date.h"

Date::Date()
{
	time_t t = time(0);
	tm* dt = localtime(&t);

	Date{ dt->tm_mday, dt->tm_mon + 1, dt->tm_year + 1900 };
}


int operator-(const Date& date1, const Date& date2)
{
	struct tm dt1 = { 0 };
	struct tm dt2 = { 0 };

	dt1.tm_year = date1.year - 1900;
	dt1.tm_mon = date1.month - 1;
	dt1.tm_mday = date1.day;

	dt2.tm_year = date2.year - 1900;
	dt2.tm_mon = date2.month - 1;
	dt2.tm_mday = date2.day;

	time_t seconds1 = mktime(&dt1);
	time_t seconds2 = mktime(&dt2);

	return (seconds1 - seconds2) / 60 / 60 / 24;
}

Date operator+(const Date& date, int days)
{
	struct tm dt = { 0 };

	dt.tm_year = date.year - 1900;
	dt.tm_mon = date.month - 1;
	dt.tm_mday = date.day;

	time_t seconds = mktime(&dt);
	seconds += days * 24 * 60 * 60;
	tm* dt1 = localtime(&seconds);

	return Date{ dt1->tm_mday, dt1->tm_mon + 1, dt1->tm_year + 1900 };
}

void Date::show()
{
	std::cout << "(" << day << "/" << month << "/" << year << ")\n";
}