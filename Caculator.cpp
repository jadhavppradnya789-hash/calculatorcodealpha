#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number of courses: ";
    cin >> n;

    float grade, credit;
    float totalCredits = 0;
    float totalGradePoints = 0;

    // Arrays to store course details
    float grades[100], credits[100];

    // Input for each course
    for (int i = 0; i < n; i++) {
        cout << "\nCourse " << i + 1 << endl;

        cout << "Enter grade: ";
        cin >> grades[i];

        cout << "Enter credit hours: ";
        cin >> credits[i];

        // Calculate totals
        totalCredits += credits[i];
        totalGradePoints += grades[i] * credits[i];
    }

    // GPA calculation
    float GPA = totalGradePoints / totalCredits;

    // For simplicity, CGPA = GPA (single semester)
    float CGPA = GPA;

    // Display course details
    cout << "\n--- Course Details ---" << endl;
    for (int i = 0; i < n; i++) {
        cout << "Course " << i + 1 
             << " -> Grade: " << grades[i] 
             << ", Credits: " << credits[i] << endl;
    }

    // Display results
    cout << "\nTotal Credits: " << totalCredits << endl;
    cout << "GPA: " << GPA << endl;
    cout << "CGPA: " << CGPA << endl;

    return 0;
}
