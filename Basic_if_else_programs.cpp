#include <iostream>
using namespace std;

// ---------------------------------------
// Function 1: Max of two values
// ---------------------------------------
void maxTwo() {
    float a, b;
    cout << "Enter value_1: ";
    cin >> a;
    cout << "Enter value_2: ";
    cin >> b;

    if (a < b)
        cout << "Value 2 is maximum\n";
    else
        cout << "Value 1 is maximum\n";
}

// ---------------------------------------
// Function 2: Max of three values
// ---------------------------------------
void maxThree() {
    float a, b, c;
    cout << "Enter value_1: ";
    cin >> a;
    cout << "Enter value_2: ";
    cin >> b;
    cout << "Enter value_3: ";
    cin >> c;

    if (a > b) {
        if (a > c)
            cout << "Value 1 is maximum\n";
        else
            cout << "Value 3 is maximum\n";
    } else if (b > c)
        cout << "Value 2 is maximum\n";
    else
        cout << "Value 3 is maximum\n";
}

// ---------------------------------------
// Function 3: Positive / Negative / Zero
// ---------------------------------------
void checkNumberSign() {
    int a;
    cout << "Enter number: ";
    cin >> a;

    if (a > 0)
        cout << "This number is positive\n";
    else if (a == 0)
        cout << "This number is neutral\n";
    else
        cout << "This number is negative\n";
}

// ---------------------------------------
// Function 4: Profit / Loss
// ---------------------------------------
void profitLoss() {
    int buy, sell;
    cout << "Enter buying amount: ";
    cin >> buy;
    cout << "Enter selling amount: ";
    cin >> sell;

    int result = sell - buy;
    if (result > 0)
        cout << "You got profit of " << result << "\n";
    else
        cout << "You got loss of " << -result << "\n";
}

// ---------------------------------------
// Function 5: Triangle type by sides
// ---------------------------------------
void triangleType() {
    int a, b, c;
    cout << "Enter three sides of triangle: ";
    cin >> a >> b >> c;

    if (a == b && b == c)
        cout << "Equilateral Triangle\n";
    else if (a == b || b == c || a == c)
        cout << "Isosceles Triangle\n";
    else
        cout << "Scalene Triangle\n";
}

// ---------------------------------------
// Function 6: Triangle Valid by Sides Sum
// ---------------------------------------
void triangleValidBySide() {
    int a, b, c;
    cout << "Enter three sides: ";
    cin >> a >> b >> c;

    if ((a + b > c) && (b + c > a) && (a + c > b))
        cout << "Triangle is VALID\n";
    else
        cout << "Triangle is NOT valid\n";
}

// ---------------------------------------
// Function 7: Triangle Valid by Angle Sum
// ---------------------------------------
void triangleValidByAngle() {
    int a, b, c;
    cout << "Enter three angles: ";
    cin >> a >> b >> c;

    if (a + b + c == 180)
        cout << "Triangle is VALID\n";
    else
        cout << "Triangle is NOT valid\n";
}

// ---------------------------------------
// Function 8: Leap Year
// ---------------------------------------
void leapYear() {
    int year;
    cout << "Enter year: ";
    cin >> year;

    if ((year % 400 == 0) || (year % 4 == 0 && year % 100 != 0))
        cout << "Year is Leap Year\n";
    else
        cout << "Year is NOT Leap Year\n";
}

// ---------------------------------------
// Function 9: Vowel or Consonant
// ---------------------------------------
void vowelCheck() {
    char letter;
    cout << "Enter alphabet: ";
    cin >> letter;

    if ((letter >= 'A' && letter <= 'Z') || (letter >= 'a' && letter <= 'z')) {
        if (letter=='a'||letter=='e'||letter=='i'||letter=='o'||letter=='u'||
            letter=='A'||letter=='E'||letter=='I'||letter=='O'||letter=='U')
            cout << "Vowel\n";
        else
            cout << "Consonant\n";
    } else
        cout << "Not an alphabet\n";
}

// ---------------------------------------
// Function 10: Even / Odd
// ---------------------------------------
void evenOdd() {
    int a;
    cout << "Enter number: ";
    cin >> a;

    if (a % 2 == 0)
        cout << "Even number\n";
    else
        cout << "Odd number\n";
}

// ---------------------------------------
// Function 11: Divisible by 5 and 11
// ---------------------------------------
void divisibleCheck() {
    int a;
    cout << "Enter number: ";
    cin >> a;

    if (a % 55 == 0)
        cout << "Divisible by 5 and 11\n";
    else
        cout << "Not divisible by 5 and 11\n";
}

// ---------------------------------------
// MAIN MENU
// ---------------------------------------
int main() {
    int choice;

    do {
        cout << "\n========== IF-ELSE PROGRAM MENU ==========\n";
        cout << "1. Max of Two Numbers\n";
        cout << "2. Max of Three Numbers\n";
        cout << "3. Positive/Negative/Zero\n";
        cout << "4. Profit or Loss\n";
        cout << "5. Triangle Type (By Side)\n";
        cout << "6. Triangle Valid (Side Sum)\n";
        cout << "7. Triangle Valid (Angle Sum)\n";
        cout << "8. Leap Year Check\n";
        cout << "9. Alphabet Vowel or Consonant\n";
        cout << "10. Even or Odd\n";
        cout << "11. Divisible by 5 and 11\n";
        cout << "0. Exit\n";
        cout << "Choose option: ";
        cin >> choice;

        switch (choice) {
            case 1: maxTwo(); break;
            case 2: maxThree(); break;
            case 3: checkNumberSign(); break;
            case 4: profitLoss(); break;
            case 5: triangleType(); break;
            case 6: triangleValidBySide(); break;
            case 7: triangleValidByAngle(); break;
            case 8: leapYear(); break;
            case 9: vowelCheck(); break;
            case 10: evenOdd(); break;
            case 11: divisibleCheck(); break;
            case 0: cout << "Goodbye!\n"; break;
            default: cout << "Invalid choice\n";
        }

    } while (choice != 0);

    return 0;
}
