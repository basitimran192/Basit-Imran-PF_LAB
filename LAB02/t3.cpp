/*
* LAB : 02-T3
* Name : basit imran 
* Roll no : SE-34
* Date : 09-12-2026
*/

#include <iostream>
using namespace std;
int main()
{ 
  const int PASS_MARKS = 50;
  int quiz1 = 18; // BUG1 : name of variable cannot started from digit 
  char grade ='B'; // BUG2 : Charcter never written in double quotation
  double cgpa = 3.45; //  BUG3 : for cgpa we always use double
   // BUG4 : Constant never be changed it always remain same
   int semester =1; // BUG5 : Semester is used but we cannot delcare it
   
   cout << "Quiz 1       : " << quiz1 << endl;
   cout << "Grade        : " << grade << endl;
   cout << "CGPA         : " << cgpa << endl; 
   cout << "Pass marks   : " << PASS_MARKS << endl;
   cout << "Semester     : " << semester << endl;
   
   return 0;
 }

