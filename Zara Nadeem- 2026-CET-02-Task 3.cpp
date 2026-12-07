#include <iostream>
using namespace std;

int main() {
    int subject1, subject2, subject3, subject4, subject5;
    int attempts = 3;
    int passed = 0;

    cout << "Enter 5 subjects marks: ";
    cin >> subject1 >> subject2 >> subject3 >> subject4 >> subject5;

    // 1. Arithmetic
    int total = subject1 + subject2 + subject3 + subject4 + subject5;
    int average = total / 5;
    int percentage = total * 100 / 500;
    int rem = total % 500;

    // 2. Relational
    bool avgPass = average >= 50;
    bool s1 = subject1 >= 40;
    bool s2 = subject2 >= 40;
    bool s3 = subject3 >= 40;
    bool s4 = subject4 >= 40;
    bool s5 = subject5 >= 40;
    bool full = total == 500;
    bool notFull = total != 500;

    // 3. Logical
    bool allPass = s1 && s2 && s3 && s4 && s5;
    bool eligible = avgPass && allPass;
    bool reattempt = (average < 50) || !allPass;
    bool result = !reattempt;

    // 4. Ternary
    string outcome = eligible ? "Pass" : "Fail";
    string grade = percentage >= 85 ? "A" : percentage >= 70 ? "B" : percentage >= 50 ? "C" : "F";

    // 5. Unary
    if (s1) passed++;
    if (s2) passed++;
    if (s3) passed++;
    if (s4) passed++;
    if (s5) passed++;
    attempts--;

    cout << "Total = " << total << endl;
    cout << "Average = " << average << endl;
    cout << "Percentage = " << percentage << "%" << endl;
    cout << "Remainder = " << rem << endl;
    cout << "Average Pass = " << avgPass << endl;
    cout << "All Pass = " << allPass << endl;
    cout << "Full Marks = " << full << endl;
    cout << "Not Full = " << notFull << endl;
    cout << "Eligible = " << eligible << endl;
    cout << "Reattempt = " << reattempt << endl;
    cout << "Result Flag = " << result << endl;
    cout << "Passed Subjects = " << passed << endl;
    cout << "Attempts Left = " << attempts << endl;
    cout << "Outcome = " << outcome << endl;
    cout << "Grade = " << grade << endl;

    return 0;
}