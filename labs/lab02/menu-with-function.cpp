/*
    Name: Ryuji rujipas Kamada
    Lab No: 2
    Question No: 4
    file: menu-with-function.cpp
    Date: 24/12/2026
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

int main() {
    // task 1 bring the menu functionality from menu.cpp and modify it to use functions
    int choice;

    double radius;
    double length;
    double width;
    double base;
    double height;

    do {
        choice = stoi(input("1.Circle\n2.Rectangle\n3.Triangle\n0.Exit\n"));

        switch (choice) {
            case 1:
                radius = stod(input("Enter the radius of the circle: "));
               
                cout << "The area of the circle with radius " << radius << " is " << areaCircle(radius) << endl;
                break;

            case 2:
                length = stod(input("Enter the length of the rectangle: "));
                width = stod(input("Enter the width of the rectangle: "));
                cout << "The area of the rectangle with length "<< length << " and width " << width << " is " << areaRectangle(length,width) << endl;
                break;
            
            case 3:
                base = stod(input("Enter the base of the triangle: "));
                height = stod(input("Enter the height of the triangle: "));
                cout << "The area of the triangle with base " << base << " and height " << height << " is " << areaTriangle(base,height) << endl;
                break;

            case 0:
                cout << "Exiting the program..." << endl;
                break;

            default:
                cout << "Enter 0 to 3" << endl;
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
    // Function to calculate the area of a circle given its radius
    // task 2 Calculate the area of the circle using the formula PI * radius * radius
    // Return the calculated area of the circle
    double pi = 3.14159;
    double area = pi * radius * radius;
    return area;
    
}
float areaRectangle(double length, double width) {
    // Function to calculate the area of a rectangle given its length and width
    // task 3 Calculate the area of the rectangle using the formula length * width
    // Return the calculated area of the rectangle
    double area = length * width;
    return area;
    
}
float areaTriangle(double base, double height) {
    // Function to calculate the area of a triangle given its base and height
    // task 4 Calculate the area of the triangle using the formula 0.5 * base * height
    // Return the calculated area of the triangle
    double area = 0.5 * base * height;
    return area;

    
}