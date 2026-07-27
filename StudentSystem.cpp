#include "StudentSystem.h"

//==============================
// Constructor
//==============================
StudentResultAnalyzer::StudentResultAnalyzer()
{
    count = 0;
}

//==============================
// Assign Grade
//==============================
char StudentResultAnalyzer::assignGrade(float percentage)
{
    if (percentage >= 90)
        return 'A';
    else if (percentage >= 80)
        return 'B';
    else if (percentage >= 70)
        return 'C';
    else if (percentage >= 60)
        return 'D';
    else
        return 'F';
}

//==============================
// Calculate Result
//==============================
void StudentResultAnalyzer::calculateResult(Student& s)
{
    s.total = s.math + s.physics + s.computer;
    s.percentage = s.total / 3.0;
    s.grade = assignGrade(s.percentage);
}

//==============================
// Add Student
//==============================
void StudentResultAnalyzer::addStudent()
{
    if (count >= MAX)
    {
        cout << "\nMaximum students reached!\n";
        return;
    }

    cout << "\nEnter Student ID: ";
    cin >> students[count].id;

    cin.ignore();

    cout << "Enter Student Name: ";
    getline(cin, students[count].name);

    cout << "Math Marks: ";
    cin >> students[count].math;

    cout << "Physics Marks: ";
    cin >> students[count].physics;

    cout << "Computer Marks: ";
    cin >> students[count].computer;

    calculateResult(students[count]);

    count++;

    cout << "\nStudent Added Successfully!\n";
}

//==============================
// Display All Students
//==============================
void StudentResultAnalyzer::displayAllStudents()
{
    if (count == 0)
    {
        cout << "\nNo Records Found!\n";
        return;
    }

    cout << "\n===============================================================\n";
    cout << left
        << setw(6) << "ID"
        << setw(20) << "Name"
        << setw(8) << "Math"
        << setw(8) << "Phy"
        << setw(8) << "Comp"
        << setw(10) << "Total"
        << setw(12) << "%"
        << setw(8) << "Grade";
    cout << "\n===============================================================\n";

    for (int i = 0; i < count; i++)
    {
        cout << left
            << setw(6) << students[i].id
            << setw(20) << students[i].name
            << setw(8) << students[i].math
            << setw(8) << students[i].physics
            << setw(8) << students[i].computer
            << setw(10) << students[i].total
            << setw(12) << fixed << setprecision(2) << students[i].percentage
            << setw(8) << students[i].grade
            << endl;
    }
}

//==============================
// Search Student
//==============================
int StudentResultAnalyzer::searchStudent(int id)
{
    for (int i = 0; i < count; i++)
    {
        if (students[i].id == id)
            return i;
    }

    return -1;
}

//==============================
// Search Record
//==============================
void StudentResultAnalyzer::searchRecord()
{
    int id;

    cout << "\nEnter Student ID: ";
    cin >> id;

    int index = searchStudent(id);

    if (index == -1)
    {
        cout << "\nStudent Not Found!\n";
        return;
    }

    cout << "\nStudent Found\n";

    cout << "ID: " << students[index].id << endl;
    cout << "Name: " << students[index].name << endl;
    cout << "Math: " << students[index].math << endl;
    cout << "Physics: " << students[index].physics << endl;
    cout << "Computer: " << students[index].computer << endl;
    cout << "Total: " << students[index].total << endl;
    cout << "Percentage: " << students[index].percentage << endl;
    cout << "Grade: " << students[index].grade << endl;
}

//==============================
// Update Student
//==============================
void StudentResultAnalyzer::updateStudent()
{
    int id;

    cout << "\nEnter Student ID: ";
    cin >> id;

    int index = searchStudent(id);

    if (index == -1)
    {
        cout << "\nStudent Not Found!\n";
        return;
    }

    cout << "New Math Marks: ";
    cin >> students[index].math;

    cout << "New Physics Marks: ";
    cin >> students[index].physics;

    cout << "New Computer Marks: ";
    cin >> students[index].computer;

    calculateResult(students[index]);

    cout << "\nRecord Updated Successfully!\n";
}

//==============================
// Delete Student
//==============================
void StudentResultAnalyzer::deleteStudent()
{
    int id;

    cout << "\nEnter Student ID: ";
    cin >> id;

    int index = searchStudent(id);

    if (index == -1)
    {
        cout << "\nStudent Not Found!\n";
        return;
    }

    for (int i = index; i < count - 1; i++)
    {
        students[i] = students[i + 1];
    }

    count--;

    cout << "\nRecord Deleted Successfully!\n";
}

//==============================
// Class Topper
//==============================
void StudentResultAnalyzer::classTopper()
{
    if (count == 0)
    {
        cout << "\nNo Record Available!\n";
        return;
    }

    int top = 0;

    for (int i = 1; i < count; i++)
    {
        if (students[i].percentage > students[top].percentage)
            top = i;
    }

    cout << "\n===== CLASS TOPPER =====\n";
    cout << "Name : " << students[top].name << endl;
    cout << "ID : " << students[top].id << endl;
    cout << "Percentage : " << students[top].percentage << "%" << endl;
}

//==============================
// Class Average
//==============================
void StudentResultAnalyzer::classAverage()
{
    if (count == 0)
    {
        cout << "\nNo Records!\n";
        return;
    }

    float sum = 0;

    for (int i = 0; i < count; i++)
        sum += students[i].percentage;

    cout << "\nClass Average = "
        << fixed << setprecision(2)
        << sum / count << "%\n";
}

//==============================
// Subject Wise Analysis
//==============================
void StudentResultAnalyzer::subjectWiseAnalysis()
{
    if (count == 0)
    {
        cout << "\nNo Records!\n";
        return;
    }

    float math = 0, phy = 0, comp = 0;

    for (int i = 0; i < count; i++)
    {
        math += students[i].math;
        phy += students[i].physics;
        comp += students[i].computer;
    }

    cout << "\n===== SUBJECT ANALYSIS =====\n";
    cout << "Math Average     : " << math / count << endl;
    cout << "Physics Average  : " << phy / count << endl;
    cout << "Computer Average : " << comp / count << endl;
}

//==============================
// Grade Distribution
//==============================
void StudentResultAnalyzer::gradeDistribution()
{
    int A = 0, B = 0, C = 0, D = 0, F = 0;

    for (int i = 0; i < count; i++)
    {
        switch (students[i].grade)
        {
        case 'A': A++; break;
        case 'B': B++; break;
        case 'C': C++; break;
        case 'D': D++; break;
        default:  F++;
        }
    }

    cout << "\n===== GRADE DISTRIBUTION =====\n";
    cout << "A Grade : " << A << endl;
    cout << "B Grade : " << B << endl;
    cout << "C Grade : " << C << endl;
    cout << "D Grade : " << D << endl;
    cout << "F Grade : " << F << endl;
}

//==============================
// Save To File
//==============================
void StudentResultAnalyzer::saveToFile()
{
    ofstream file("StudentResults.txt");

    for (int i = 0; i < count; i++)
    {
        file << students[i].id << endl;
        file << students[i].name << endl;
        file << students[i].math << endl;
        file << students[i].physics << endl;
        file << students[i].computer << endl;
    }

    file.close();

    cout << "\nData Saved Successfully!\n";
}

//==============================
// Load From File
//==============================
void StudentResultAnalyzer::loadFromFile()
{
    ifstream file("StudentResults.txt");

    if (!file)
        return;

    count = 0;

    while (file >> students[count].id)
    {
        file.ignore();

        getline(file, students[count].name);

        file >> students[count].math;
        file >> students[count].physics;
        file >> students[count].computer;

        calculateResult(students[count]);

        count++;
    }

    file.close();
}