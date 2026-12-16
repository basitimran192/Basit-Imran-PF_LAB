#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main()
{
    // Program to calculate Body Mass Index (BMI)

    double weightKg, heightCm, heightM, bmi;
    int roundedBMI;

    // Take input from user
    cout << "Enter weight (kg): ";
    cin >> weightKg;

    cout << "Enter height (cm): ";
    cin >> heightCm;

    // Convert height from cm into meters
    heightM = heightCm / 100;

    // Calculate BMI
    bmi = weightKg / pow(heightM, 2);

    // Round BMI into a whole number
    roundedBMI = static_cast<int>(round(bmi));

    // Display the result
    cout << fixed << setprecision(2);

    cout << "Height (m) : " << heightM << endl;
    cout << "BMI        : " << bmi << endl;
    cout << "BMI rounded: " << roundedBMI << endl;

    return 0;
}

