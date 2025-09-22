#include <cmath>
#include <iostream>

using namespace std;

int main() {

    // //Problem 10

    // char gyr;
    // cout << "Enter a letter: ";
    // cin >> gyr;
    // switch (gyr) {
    //     case 'g':
    //         cout << "GO!";
    //         break;
    //
    //     case 'y':
    //         cout << "Get ready!";
    //         break;
    //
    //     case 'r':
    //         cout << "Stop";
    //         break;
    //
    //         default:
    //         cout << "Wrong input!";

    //Problem 11

    // int grade;
    // cout << "Enter your grade: ";
    // cin >> grade;
    //
    // if (grade > 100 || grade < 0) {
    //     cout << "Grade out of range." << endl;
    //     return 0;
    // }
    //
    // switch (grade / 10) {
    //     case 10:
    //     case 9: cout << "A"; break;
    //     case 8: cout << "B"; break;
    //     case 7: cout << "C"; break;
    //     case 6: cout << "D"; break;
    //     default: cout << "F"; break;
    // }

    //Problem 12

    // double a;
    // double b;
    // double c;
    // cout << "Please enter the 1st number: ";
    // cin >> a;
    // cout << "Please enter the 2nd number: ";
    // cin >> b;
    // cout << "Please enter the 3rd number: ";
    // cin >> c;
    //
    // if (a + b > c && a + c > b && b + c > a) {
    //     cout << "Triangle is Valid";
    // } else {
    //     cout << "Triangle is not Valid";
    // }

    //Problem 13

    // double a;
    // double b;
    // double c;
    // cout << "Please enter  the number for a: ";
    // cin >> a;
    // cout << "Please enter the number for b: ";
    // cin >> b;
    // cout << "Please enter the number for c: ";
    // cin >> c;
    // double D = b * b - 4 * a * c;
    // if ( D > 0 ) {
    //     double x1 = ( -b - sqrt(D) ) / (2 * a);
    //     double x2 = ( -b + sqrt(D) ) / (2 * a);
    //     cout << "Root 1 : " << x1 << endl;
    //     cout << "Root 2 : " << x2 << endl;
    // }
    //
    //     else if ( D == 0 ) {
    //         double oneroot = ( -b / (2 * a) );
    //         cout << "Root : " << oneroot << endl;
    //     }
    // else {
    //     cout << "No real roots" << endl;
    // }

    //Problem 14

    // char character;
    // cout << "Enter a character: ";
    // cin >> character;
    // if (character >= 97 && character <= 122 ) {
    //     cout << "lowercase alphabet";
    //
    // }
    // else if (character >= 65 and character <= 90 ) {
    //     cout << "uppercase alphabet";
    // }
    // else {
    //     cout << "It iAs not an alphabet";
    // }

    //Problem 15

    // double weight1;
    // double price1;
    // cout << "Please enter the weight and price for package 1: ";
    // cin >> weight1 >> price1;
    //
    // double weight2;
    // double price2;
    // cout << "Please enter the weight and price for package 2: ";
    // cin >> weight2 >> price2;
    //
    // if ( weight1 / price1 > weight2 / price2 ) {
    //     cout << "Package 1 has a better price";
    //
    // }
    // else if ( weight1 / price1 < weight2 / price2 ) {
    //     cout << "Package 2 has a better price";
    // }
    // else
    //     cout << "Both are worth to buy";

    //Problem 16

    // int num;
    // cout << "Enter a three-digit number: ";
    // cin >> num;
    // int first_digit = num / 100;
    // int second_digit = num % 10;
    //
    // if ( first_digit == second_digit  ) {
    //     cout << "The number is palindrome number";
    // }
    // else if (num < 100 || num > 999) {
    //
    //     cout << "The input is out of range";
    // }
    //     else
    //         cout << "The number is not palindrome";

    //Problem 17

    // char language;
    // cout << "Please choose language: ";
    // cin >> language;
    // switch ( language ) {
    //     case 'u': cout << "Salom"; break;
    //         case 'e': cout << "Hello"; break;
    //         case 'r': cout << "Здравствуйте"; break;
    //         case 'g': cout << "Hallo"; break;
    //     default:
    //         cout << "I do not know this language";

    //Problem 18

    // double x;
    // double y;
    // cout << "Please enter a point (x,y): ";
    // cin >> x >> y;
    //
    // if (sqrt(pow(x,2) + pow(y,2)) <= 10) {
    //     cout << "The point (x,y) is in the circle ";
    // }
    // else
    //     cout << "The point (x,y) is out of the circle";

    //Problem 19

    // float gpa;
    // cout << "Please enter your GPA: ";
    // cin >> gpa;
    // float roundedgpa = round(gpa);
    // int castedgpa = static_cast<int>(roundedgpa);
    // switch (castedgpa) {
    //     case 4:
    //         if (gpa >= 4) {
    //             cout << "80%" << endl;
    //             break;
    //         } else if (gpa >= 3.5) {
    //             cout << "60%" << endl;
    //             break;
    //         }
    //     case 3:
    //         if (gpa >= 3) {
    //             cout << "50%" << endl;
    //             break;
    //         }
    //     default:
    //         cout << "No scholarship" << endl;
    // }

    //Problem 20

    // int today;
    // cout << "Enter today's day: ";
    // cin >> today;
    // int nextday;
    // cout << "Enter the number of days elapsed since today: ";
    // cin >> nextday;
    //
    // switch (today) {
    //     case 0:
    //         cout << "Today is Sunday ";
    //         break;
    //     case 1:
    //         cout << "Today is Monday ";
    //         break;
    //     case 2:
    //         cout << "Today is Tuesday ";
    //     case 3:
    //         cout << "Today is Wednesday ";
    //     case 4:
    //         cout << "Today is Thursday ";
    //     case 5:
    //         cout << "Today is Friday ";
    //     case 6:
    //         cout << "Today is Saturday ";
    // }
    //
    // switch ((today + nextday) % 7) {
    //     case 0:
    //         cout << "The future day is Sunday";
    //         break;
    //     case 1:
    //         cout << "The future day is Monday";
    //         break;
    //     case 2:
    //         cout << "The future day is Tuesday";
    //     case 3:
    //         cout << "The future day is Wednesday";
    //     case 4:
    //         cout << "The future day is Thursday";
    //     case 5:
    //         cout << "The future day is Friday";
    //     case 6:
    //         cout << "The future day is Saturday";
    // }

    //Problem 21



    return 0;
}













