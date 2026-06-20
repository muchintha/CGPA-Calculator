#include <iostream>
#include <vector>
#include <string>
#include <iomanip>

using namespace std;

struct Course {
    string name;
    double grade;
    int creditHours;
};

int main() {
    int numCourses;
    cout << "=================================\n";
    cout << "        CGPA CALCULATOR         \n";
    cout << "=================================\n";
    
    cout << "Enter the number of courses: ";
    while (!(cin >> numCourses) || numCourses <= 0) {
        cout << "Invalid input! Please enter a positive integer: ";
        cin.clear();
        cin.ignore(10000, '\n');
    }

    vector<Course> courses(numCourses);
    double totalGradePoints = 0.0;
    int totalCredits = 0;

    // Input loop
    for (int i = 0; i < numCourses; ++i) {
        cin.ignore(); // Clear newline buffer
        cout << "\n--- Course " << (i + 1) << " ---\n";
        cout << "Enter Course Name/Code: ";
        getline(cin, courses[i].name);

        cout << "Enter Grade (e.g., 4.0 for A, 3.0 for B): ";
        while (!(cin >> courses[i].grade) || courses[i].grade < 0.0 || courses[i].grade > 4.0) {
            cout << "Invalid grade! Enter a value between 0.0 and 4.0: ";
            cin.clear();
            cin.ignore(10000, '\n');
        }

        cout << "Enter Credit Hours: ";
        while (!(cin >> courses[i].creditHours) || courses[i].creditHours <= 0) {
            cout << "Invalid credit hours! Enter a positive integer: ";
            cin.clear();
            cin.ignore(10000, '\n');
        }

        // Calculations
        totalGradePoints += (courses[i].grade * courses[i].creditHours);
        totalCredits += courses[i].creditHours;
    }

    // Compute CGPA
    double cgpa = (totalCredits > 0) ? (totalGradePoints / totalCredits) : 0.0;

    // Displaying report
    cout << "\n=================================\n";
    cout << "             ACADEMIC REPORT             \n";
    cout << "=================================\n";
    cout << left << setw(20) << "Course Name" 
         << setw(10) << "Grade" 
         << setw(12) << "Credit Hours" << "\n";
    cout << "---------------------------------\n";

    for (const auto& course : courses) {
        cout << left << setw(20) << course.name 
             << setw(10) << fixed << setprecision(2) << course.grade 
             << setw(12) << course.creditHours << "\n";
    }

    cout << "---------------------------------\n";
    cout << "Total Credits Earned: " << totalCredits << "\n";
    cout << "Final CGPA: " << fixed << setprecision(2) << cgpa << "\n";
    cout << "=================================\n";

    return 0;
}