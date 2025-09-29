// Chapter 2 Project.cpp : This file contains the 'main' function. Program execution begins and ends there.
// Energy Drink consumption

#include <iostream>
using namespace std;
int main()
{
    const int totalSurveyed = 16500;
    const double percentEnergyDrinkers = 0.15;
    const double percentCitrusDrinkers = 0.58;

    //Calculate the percentage of energy drinker and citrus drinker

    int energyDrinkers = totalSurveyed * percentEnergyDrinkers;
    int citrusDrinkers = energyDrinkers * percentCitrusDrinkers;

    cout << "Approximate number of energy drinkers:" << " " << energyDrinkers << endl;
    cout << "Approximate numer of citrus flavored drinker:" << " " << citrusDrinkers << endl;
    
    
    
    return 0;
}

