#include <iostream>
using namespace std;

int main()
{
    int courses;
    float grade[20], credit[20];
    float totalCredits = 0;
    float totalGradePoints = 0;
    float gpa, cgpa;

    cout << "===== CGPA Calculator =====" << endl;

    cout << "Enter number of courses: ";
    cin >> courses;

    for (int i = 0; i < courses; i++)
    {
        cout << "\nCourse " << i + 1 << endl;

        cout << "Enter Grade Point: ";
        cin >> grade[i];

        cout << "Enter Credit Hours: ";
        cin >> credit[i];

        totalCredits = totalCredits + credit[i];
        totalGradePoints = totalGradePoints + (grade[i] * credit[i]);
    }

    gpa = totalGradePoints / totalCredits;
    cgpa = gpa;

    cout << "\n===== Course Details =====" << endl;

    for (int i = 0; i < courses; i++)
    {
        cout << "Course " << i + 1
             << " -> Grade Point: " << grade[i]
             << ", Credit Hours: " << credit[i] << endl;
    }

    cout << "\nTotal Credits = " << totalCredits << endl;
    cout << "Total Grade Points = " << totalGradePoints << endl;
    cout << "Semester GPA = " << gpa << endl;
    cout << "Overall CGPA = " << cgpa << endl;

    return 0;
}