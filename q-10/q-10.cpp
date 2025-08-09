// q-10.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
/*
write a program to find the number of steps to reach 1 from a given number.

*/
#include <iostream>
using namespace std;
int main()
{
	int num;
	cout << "Enter a number: ";
	cin >> num;
	int steps = 0;
	while (num != 1) {

		if (num % 2 == 0)
			num = num / 2;

		else
			num = num * 3 + 1;

		steps++;
	}
	cout << "Number of steps to reach 1: " << steps << endl;
	return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
