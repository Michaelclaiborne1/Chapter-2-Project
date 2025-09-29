// Chapter 2 Project.cpp : This file contains the 'main' function. Program execution begins and ends there.
// Distance per Tank of Gas 

#include <iostream>
using namespace std;
int main()
{
    const int tankSize = 20;
    const int mpgTown = 23.5;
    const int mpgHighway = 28.9;
// Calculating the distance in town and on the highway

    double distanceTown = tankSize * mpgTown;
    double distanceHighway = tankSize * mpgHighway;

    cout << "Distance in town on one tank:" << " " << distanceTown << " " << "miles." << endl;
    cout << "DIstance on highway on one tank:" << " " << distanceHighway << " " << "miles." << endl;
    
    return 0;
}

