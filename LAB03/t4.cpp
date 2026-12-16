#include <iostream>
using namespace std;

int main()
{
    int quiz1 = 7, quiz2 = 8, quiz3 = 9;
    double fahrenheit = 98.6;
    int obtained = 45, total = 60;
    int bonus = 10;

    // BUG 1: Without brackets only quiz3 was dividing by 3,
    // so first added all three quizzes then divided by 3.
    double average = (quiz1 + quiz2 + quiz3) / 3.0;

    // BUG 2: 5/9 is int/int so answer was 0 and celsius became 0,
    // so used 5.0/9.0 to get answer in decimal.
    double celsius = 5.0 / 9.0 * (fahrenheit - 32);

    // BUG 3: obtained/total is int/int so answer was 0,
    // so first multiplied by 100.0 then divided to get 75.
    double percentage = obtained * 100.0 / total;

    // BUG 4: =+ was wrong because it makes bonus = 5 and old 10 is lost,
    // += is correct because it adds 5 in 10 and makes bonus 15.
    bonus += 5;

    // BUG 5: % does not work on double value like 17.5, it gives error,
    // so used 17 % 4 which gives 1.
    int leftover = 17 % 4;

    cout << "Average    : " << average << endl;
    cout << "Celsius    : " << celsius << endl;
    cout << "Percentage : " << percentage << endl;
    cout << "Bonus      : " << bonus << endl;
    cout << "Leftover   : " << leftover << endl;
    return 0;
}
