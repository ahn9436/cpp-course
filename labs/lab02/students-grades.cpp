/*
    Name: 
    Lab No: 2
    Question No: 6
    file: students-grades.cpp
    Date: 
*/
#include <iostream>
#include <string>
using namespace std;
// Function prototypes
string input(string prompt);
void readStudentData(int studentID[], double studentScore[], int numStudents);
void assignGrades(const double studentScore[], string studentGrade[], int numStudents);
void printStudentData(const int studentID[], const double studentScore[], const string studentGrade[], int numStudents);

int main() {
    const int MAX_STUDENTS{10};
    int num_student;
    //task 1 Declare arrays to store student IDs, scores, and grades
    int student_id[MAX_STUDENTS];
    double student_score[MAX_STUDENTS];
    string student_grade[MAX_STUDENTS];

    //task 2 Get the number of students from the user, ensuring it is within the valid range
    // if it is not within the valid range, prompt the user again
    do {
        num_student = stoi(input("Enter number of student : "));
        if (num_student > 10) {
            cout << "To much student\n";
        }
    } while (MAX_STUDENTS < num_student);
    
    //task 3 Use function to read student data from the user
    readStudentData(student_id, student_score, num_student);
    
    //task 4 Use function to assign grades based on the scores
    assignGrades(student_score, student_grade, num_student);
    
    //task 5 Use function to print the student data
    printStudentData(student_id, student_score, student_grade, num_student);
    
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
    for (int i = 0; i < numStudents; i++) {
        int id = stoi(input("Enter student ID: "));
        double score = stod(input("Enter student score: "));
        studentID[i] = id;
        studentScore[i] = score;
    }
    
}
void assignGrades(const double studentScore[], string studentGrade[], int numStudents) {
    // Function to assign grades to students based on their scores
    // Loop through each student and assign a grade based on their score
    // task 7
    for (int i = 0; i < numStudents; i++) {
        double score = studentScore[i];
        string grade;
        if (score >= 80) {
             grade = "A";
        } else if (score >= 75) {
             grade = "B+";
        } else if (score >= 70) {
             grade = "B";
        } else if (score >= 65) {
             grade = "C+";
        } else if (score >= 60) {
             grade = "C";
        } else if (score >= 55) {
             grade = "D+";
        } else if (score >= 50) {
             grade = "D";
        } else {
             grade = "F";
        }
        studentGrade[i] = grade;
    }
}
void printStudentData(const int studentID[], const double studentScore[], const string studentGrade[], int numStudents) {
    // Function to print student data in a tabular format
    // task 8
    for (int i = 0; i < numStudents; i++) {
        cout << i+1  << " : " <<"ID : " << studentID[i] << " Score :" << studentScore[i] << " Grade: " << studentGrade[i] << "\n";
    }
}