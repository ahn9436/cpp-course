/*
    Name: 
    Lab No: 2
    Question No: 4
    file: menu-with-function.cpp
    Date: 
*/
/*
    Hint: stoi() for converting string to int, stod() for converting string to double
    stoi() is similar to int() in Python.
    stod() is similar to float() in Python.
*/
#include <iostream>
#include <string>
using namespace std;
//function declarations
string input(string prompt); 
float areaCircle(double radius);
float areaRectangle(double length, double width);
float areaTriangle(double base, double height);
const double PI = 3.14159;
int main() {
    int choice;
    double radius, length, width, base, height, area;
    do {
        cout << "1.Circle\n2.Rectangle\n3.Triangle\n0.Exit\n";
        choice = stoi(input("your choice "));
        switch (choice) {
        case 1:
            radius = stod(input("Enter the radius of the circle: "));
            area = areaCircle(radius);
            cout << "The area of the circle with radius: " <<radius << " is " << area << "\n";
            break;
        case 2:
            length = stod(input("Enter the length of the rectangle: "));
            width = stod(input("Enter the width of the rectangle: "));
            area = areaRectangle(length, width);
            cout << "The area of the rectangle with length " <<length << " and width " << width << " is " << area << "\n";
            break;
        case 3:
            base = stod(input("Enter the base of the triangle: "));
            height = stod(input("Enter the height of the triangle: "));
            area = areaTriangle(base, height);
            cout << "The area of the triangle with base " << base << " and height " << height << " is " << area << "\n";
            break;
        case 0:
            cout << "Exiting the program." << "\n";
            break;
        default:
            cout << "Invalid choice. Please try again." << "\n";
            break;
        }
    } while (choice != 0);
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
float areaCircle(double radius) {
    return PI * radius * radius;
}
float areaRectangle(double length, double width) {
    return length * width;
}
float areaTriangle(double base, double height) {
    return 0.5 * base * height;
}