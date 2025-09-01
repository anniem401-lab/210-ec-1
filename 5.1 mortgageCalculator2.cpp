// COMSC-210 | Extra Credit 1 | Annie Morales
// IDE used: Visual Studio 2019
// 5.1 mortgageCalculator2

#include <cmath>
#include <iomanip>
#include <iostream>
#include <string>
using namespace std;

int main()
{
	int p; //amount borrowed: 270000
	cout << "What's the amount borrowed? ";
	cin >> p;
	cin.ignore(1000, 10);

	double rate; // annual interest rate: 5.125
	cout << "What's the annual interest rate? ";
	cin >> rate;
	cin.ignore(1000, 10);

	double r = (rate / 100) / 12;
	int n = 30 * 12; // payback period
	int years = 30; 

	double monthlyPayment = (p * pow(1 + r, n) * r) / (pow(1 + r, n) - 1);

	cout << "Amount borrowed = $" << p << endl;
	cout << "Annual interest rate = " << rate << "%" << endl;
	cout << "Payback period = " << years << " Years" << endl;

	cout.setf(ios::fixed | ios::showpoint);
	cout << setprecision(2) << "Monthly payment = " << monthlyPayment << endl;
}

