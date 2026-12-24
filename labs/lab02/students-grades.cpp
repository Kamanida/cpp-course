/*
    Name: Ryuji Rujipas Kamada
    Lab No: 2
    Question No: 6
    file: students-grades.cpp
    Date: 24/12/2026
*/
#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

// Function prototypes
string input(string prompt);
void readStudentData(int studentID[], double studentScore[], int numStudents);
void assignGrades(const double studentScore[], string studentGrade[], int numStudents);
void printStudentData(const int studentID[], const double studentScore[], const string studentGrade[], int numStudents);

int main() {
    const int MAX_STUDENTS{10};
    //task 1 Declare arrays to store student IDs, scores, and grades
    int studentID[MAX_STUDENTS]{};
    double studentScore[MAX_STUDENTS]{};
    string studentGrade[MAX_STUDENTS]{};
    
    //task 2 Get the number of students from the user, ensuring it is within the valid range
    // if it is not within the valid range, prompt the user again
    int numStudents{0};
    while (true) {
        numStudents = stoi(input("Enter the number of students (1-" + to_string(MAX_STUDENTS) + "): "));
        if (numStudents >= 1 && numStudents <= MAX_STUDENTS) {
            break;
        }
        cout << "Invalid input. Please enter a number between 1 and " << MAX_STUDENTS << ".\n";
    }
    
    //task 3 Use function to read student data from the user
    readStudentData(studentID, studentScore, numStudents);
    
    //task 4 Use function to assign grades based on the scores
    assignGrades(studentScore, studentGrade, numStudents);
    
    //task 5 Use function to print the student data
    printStudentData(studentID, studentScore, studentGrade, numStudents);
    
    cout << "Goodbye\n" << endl;
    return 0;
}

string input(string prompt) {
    // Function to get input from the user with a prompt message
    // Display the prompt and get input from the user
    // Return the input value as a string
    string value;
    cout << prompt;
    getline(cin, value); // Get the input from the user as a string
    return value;
}

void readStudentData(int studentID[], double studentScore[], int numStudents) {
    // Function to read student data from the user
    // Loop through each student and get their ID and score
    // task 6
    for (int i = 0; i < numStudents; ++i) {
        cout << "\n--- Student " << (i + 1) << " ---\n";
        studentID[i] = stoi(input("Enter Student ID: "));
        studentScore[i] = stod(input("Enter Student Score: "));
    }
}

void assignGrades(const double studentScore[], string studentGrade[], int numStudents) {
    // Function to assign grades to students based on their scores
    // Loop through each student and assign a grade based on their score
    // task 7
    for (int i = 0; i < numStudents; ++i) {
        if (studentScore[i] >= 80) {
            studentGrade[i] = "A";
        } else if (studentScore[i] >= 70) {
            studentGrade[i] = "B";
        } else if (studentScore[i] >= 60) {
            studentGrade[i] = "C";
        } else if (studentScore[i] >= 50) {
            studentGrade[i] = "D";
        } else {
            studentGrade[i] = "F";
        }
    }
}

void printStudentData(const int studentID[], const double studentScore[], const string studentGrade[], int numStudents) {
    // Function to print student data in a tabular format
    // task 8
    cout << "\n----------------------------------------\n";
    cout << left << setw(15) << "Student ID" << setw(15) << "Score" << setw(10) << "Grade" << "\n";
    cout << "----------------------------------------\n";
    
    cout << fixed << setprecision(2);
    for (int i = 0; i < numStudents; ++i) {
        cout << left << setw(15) << studentID[i]<< setw(15) << studentScore[i] << setw(10) << studentGrade[i] << "\n";
    }
    cout << "----------------------------------------\n\n";
}
