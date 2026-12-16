#include <iostream>
using namespace std;

int main()
{
    // Program to convert seconds into hours, minutes and seconds

    int totalSeconds, hours, minutes, seconds;

    // Take input from user
    cout << "Enter total seconds: ";
    cin >> totalSeconds;

    // Calculate hours
    hours = totalSeconds / 3600;

    // Calculate minutes
    minutes = (totalSeconds % 3600) / 60;

    // Calculate remaining seconds
    seconds = totalSeconds % 60;

    // Display answer
    cout << totalSeconds << " seconds = ";
    cout << hours << " h ";
    cout << minutes << " min ";
    cout << seconds << " s";

    return 0;
}


