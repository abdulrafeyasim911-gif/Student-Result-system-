#include "StudentSystem.h"

using namespace std;

int main()
{
    StudentResultAnalyzer result;

    // Load existing records when program starts
    result.loadFromFile();

    int choice;

    do
    {
        cout << "\n====================================================";
        cout << "\n        STUDENT RESULT ANALYZER SYSTEM";
        cout << "\n====================================================";
        cout << "\n1. Add Student";
        cout << "\n2. Display All Students";
        cout << "\n3. Search Student";
        cout << "\n4. Update Student";
        cout << "\n5. Delete Student";
        cout << "\n6. Find Class Topper";
        cout << "\n7. Class Average";
        cout << "\n8. Subject-wise Analysis";
        cout << "\n9. Grade Distribution";
        cout << "\n10. Save Results to File";
        cout << "\n11. Load Results from File";
        cout << "\n0. Exit";
        cout << "\n====================================================";
        cout << "\nEnter Your Choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            result.addStudent();
            break;

        case 2:
            result.displayAllStudents();
            break;

        case 3:
            result.searchRecord();
            break;

        case 4:
            result.updateStudent();
            break;

        case 5:
            result.deleteStudent();
            break;

        case 6:
            result.classTopper();
            break;

        case 7:
            result.classAverage();
            break;

        case 8:
            result.subjectWiseAnalysis();
            break;

        case 9:
            result.gradeDistribution();
            break;

        case 10:
            result.saveToFile();
            break;

        case 11:
            result.loadFromFile();
            cout << "\nData Loaded Successfully!\n";
            break;

        case 0:
            result.saveToFile();
            cout << "\n===================================";
            cout << "\nThank You for Using the System!";
            cout << "\nData Saved Successfully.";
            cout << "\n===================================\n";
            break;

        default:
            cout << "\nInvalid Choice! Please Try Again.\n";
        }

    } while (choice != 0);

    return 0;
}