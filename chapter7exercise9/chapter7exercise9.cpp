
#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

struct CorpData
{
	string divisionName;
	double qtr1;
	double qtr2;
	double qtr3;
	double qtr4;

	CorpData(string name, double q1, double q2,
		double q3, double q4)
	{
		divisionName = name;
		qtr1 = q1;
		qtr2 = q2;
		qtr3 = q3;
		qtr4 = q4;
	}
};

void displaySales(const CorpData& division)
{
	double total = division.qtr1 + division.qtr2
		+ division.qtr3 + division.qtr4;

	double average = total / 4.0;

	cout << fixed << setprecision(2);

	cout << "Division: " << division.divisionName << endl;
	cout << "Annual Sales: $" << total << endl;
	cout << "Quarterly Average: $" << average << endl;
	cout << endl;
}

int main()
{
	CorpData east("East", 10000, 20000, 30000, 40000);
	CorpData west("West", 20000, 30000, 40000, 50000);
	CorpData north("North", 15000, 25000, 35000, 45000);
	CorpData south("South", 12000, 22000, 32000, 42000);

	displaySales(east);
	displaySales(west);
	displaySales(north);
	displaySales(south);

	return 0;
}