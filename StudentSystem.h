#ifndef STUDENTRESULT_H
#define STUDENTRESULT_H

#include <iostream>
#include <fstream>
#include <iomanip>
#include <string>

using namespace std;

const int MAX = 100;

//========================
// Student Structure
//========================
struct Student
{
    int id;
    string name;

    float math;
    float physics;
    float computer;

    float total;
    float percentage;
    char grade;
};

//========================
// Student Result Analyzer
//========================
class StudentResultAnalyzer
{
private:
    Student students[MAX];
    int count;

public:
    StudentResultAnalyzer();

    // Input / Output
    void addStudent();
    void displayAllStudents();

    // Calculations
    void calculateResult(Student& s);
    char assignGrade(float percentage);

    // Searching
    int searchStudent(int id);
    void searchRecord();

    // Update / Delete
    void updateStudent();
    void deleteStudent();

    // Reports
    void classTopper();
    void classAverage();
    void subjectWiseAnalysis();
    void gradeDistribution();

    // File Handling
    void saveToFile();
    void loadFromFile();
};

#endif