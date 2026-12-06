/*
    Lab Assignment 1
    Q1. Define a class named Student with the following data members:
        ● rollno (int)
        ● name (string)
        ● year (int)
        ● program (string)
        ● email (string)
        Write a class in the program with appropriate member functions that
            asks a user to enter sample data, and then
            display it.

    Lessons learned:
    To read an entire line of text that includes spaces (like a full name), use getline(cin, variable) instead of cin >>
    use namespace std instead of std::, which is a standard namespace

*/

// required standard libraries
#include <iostream>
#include <string>
using namespace std;

// classes are used to describe things with their attributes, functions /actions/methods.
// Example: Car is an object,
// car has attributes, such as weight, model, make, color and - known as DATA MEMBERS/ FUNCTION VARIABLES
// functions such as : start, brake -- known as METHODS/ FUNCTIONS
// class keyword is used to define user typed class

class Student // class
{
public:             // access modifier
    int rollno;     // integer variable
    int year;       // integer variable
    string name;    // string variable
    string program; // string variable
    string email;   // string variable
};

int main()
{

    // Create object of the student class
    // To store the entered student details
    Student student;

    std::cout << "Welcome to Program Assignment 1 - Question 1 !!" << std::endl;
    cout << "\n\nEnter Student Details..." << endl;
    cout << "Student Full Name: " << "\n";     // ask for user input
    cin >> student.name;                       // save user input into student object
    cout << "Student Roll Number: " << "\n";   // ask for user input
    cin >> student.rollno;                     // save user input into student object
    cout << "Student Year: " << "\n";          // ask for user input
    cin >> student.year;                       // save user input into student object
    cout << "Student Program: " << "\n";       // ask for user input
    cin >> student.program;                    // save user input into student object
    cout << "Student Email Address: " << "\n"; // ask for user input
    cin >> student.email;

    // display entered details
    cout << "\n\nEntered Student Details..."
         << "\n Name: " << student.name             // accessing student object's name property to get saved student's name
         << "\n Roll Number: " << student.rollno    // access object's property to retrieve saved values
         << "\n Year: " << student.year             // access object's property to retrieve saved values
         << "\n Program: " << student.program       // access object's property to retrieve saved values
         << "\n Email Address: " << student.email   // access object's property to retrieve saved values
         << endl;

    cout << "This ends Program of Assignment 1 - Question 1.";
    return 0;
}