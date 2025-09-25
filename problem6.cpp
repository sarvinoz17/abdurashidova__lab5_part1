#include <iostream>
using namespace std;

float convertToGPA(int mark) {
    if (mark >= 90) return 4.0;
    else if (mark >= 80) return 3.7;
    else if (mark >= 70) return 3.0;
    else if (mark >= 60) return 2.0;
    else return 0.0;
}

int main() {
    int numberOfSubjects;
    float credit, mark;
    float totalCredits = 0, totalGradePoints = 0;


    cout << "Enter number of subjects: ";
    cin >> numberOfSubjects;

    for (int i = 1; i <= numberOfSubjects; i++) {
        cout << "\nSubject " << i << ":\n";

        cout << "Enter credit hours: ";
        cin >> credit;

        cout << "Enter mark (out of 100): ";
        cin >> mark;

        float gpa = convertToGPA(mark);

        totalGradePoints += gpa * credit;
        totalCredits += credit;
    }

    float totalGPA = totalGradePoints / totalCredits;

    cout << "\nTotal GPA: " << totalGPA << endl;

    return 0;
}
