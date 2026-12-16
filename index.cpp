
#include <bits/stdc++.h>
using namespace std;

int main() {
    double cgpa;

    cout << "Enter your CGPA (out of 4.00): ";
    cin >> cgpa;

    if (cgpa < 0 || cgpa > 4.00) {
        cout << "Invalid CGPA!";
    }
    else if (cgpa >= 3.75) {
        cout << "Grade: A+";
        cout << "\nResult: Excellent";
    }
    else if (cgpa >= 3.50) {
        cout << "Grade: A";
        cout << "\nResult: Very Good";
    }
    else if (cgpa >= 3.25) {
        cout << "Grade: A-";
        cout << "\nResult: Good";
    }
    else if (cgpa >= 3.00) {
        cout << "Grade: B+";
        cout << "\nResult: Above Average";
    }
    else if (cgpa >= 2.75) {
        cout << "Grade: B";
        cout << "\nResult: Average";
    }
    else if (cgpa >= 2.50) {
        cout << "Grade: B-";
        cout << "\nResult: Below Average";
    }
    else if (cgpa >= 2.25) {
        cout << "Grade: C+";
        cout << "\nResult: Satisfactory";
    }
    else if (cgpa >= 2.00) {
        cout << "Grade: C";
        cout << "\nResult: Pass";
    }
    else {
        cout << "Grade: F";
        cout << "\nResult: Fail";
    }

    return 0;
}
