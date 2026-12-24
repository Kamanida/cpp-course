/*
    Name: Ryuji rujipas Kamada
    Lab No: 2
    Question No: 3
    file: menu.cpp
    Date: 24/12/2026
*/
#include <iostream>
using namespace std;

int main() {
    // task 1 Declare constants named PI to have the same value as in the menu.py
    const double pi = 3.14159;
    // task 2 declare integer variable to store the choice for the menu selection
    int choice;

    double radius;
    double length;
    double width;
    double base;
    double height;
    double area;


    do {
        cout << "1.Circle\n2.Rectangle\n3.Triangle\n0.Exit\n";

        cin >> choice;
        
        switch (choice) {
            case 1:
                
                cout << "Enter the radius of the circle: ";
                cin >> radius;

                area = pi * radius * radius;

                cout << "The area of the circle with radius " << radius << " is " << area << endl;
                break;

            case 2:

                cout << "Enter the length of the rectangle: ";
                cin >> length;
                
                cout << "Enter the width of the rectangle: ";
                cin >> width;
                
                area = length * width;

                cout << "The area of the rectangle with length "<< length << " and width " << width << " is " << area << endl;
                break;
            
            case 3:

                cout << "Enter the base of the triangle: ";
                cin >> base;

                cout << "Enter the height of the triangle: ";
                cin >> height;

                area = 0.5 * base * height;

                cout << "The area of the triangle with base " << base << " and height " << height << " is " << area << endl;
                break;

            case 0:
                cout << "Exiting the program..." << endl;
                break;

            default:
                cout << "Enter 0 to 3" << endl;
                break;

        }
    } while (choice != 0);

    

    
    
    // task 3 declare double variables to store radius, length, width, base, height and area of shapes
    
    // task 4 Display the menu and get the user's choice, such as in menu.py 
    
    
    return 0;
}