// Chapter 2 Project.cpp : This file contains the 'main' function. Program execution begins and ends there.
// Ocean levels

#include <iostream>
using namespace std;
int main()
{
 //OCean rise per year in millimeters 
	double risePerYear = 1.5;

// Calculate rises
	double riseIn5Years = risePerYear * 5;
	double riseIn7Years = risePerYear * 7;
	double riseIn10Years = risePerYear * 10;
//Results 

	cout << "In 5 years, ocean will be," << " " << riseIn5Years << " " << "higher than the current levels." << endl;
	cout << "In 7 years, the ocean will be," << " " << riseIn7Years << " " << "higher than the current levels." << endl;
	cout << "In 10 years, the ocean will be," << " " << riseIn10Years << " " << "higher than the current levels." << endl;


	return 0;


}

