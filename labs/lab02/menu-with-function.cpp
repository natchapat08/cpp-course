/*
    Name:Natchapat Supa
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
const float PI = 3.14159;
int choice;
double radius, length, width, base, height, area;

//function declarations
string input(string prompt){
    string value;
    cout << prompt;
    getline(cin, value);
    return value;
} 
float areaCircle(double radius){
    return area = PI * radius * radius;
}
float areaRectangle(double length, double width){
    return area = length * width;
}
float areaTriangle(double base, double height){
    return area = 0.5 * base * height;
}

int main() {
    
    // task 1 bring the menu functionality from menu.cpp and modify it to use functions
       
     do{
        cout << "1.Circle" << "\n" << "2.Rectangle" << "\n" << "3.Triangle" << "\n" << "0.Exit" << "\n";
        cout << "your choice ";
        cin >> choice;
        switch (choice) {
            case 1:
                cout << "Enter the radius of the circle:";
                cin >> radius;

                double area = PI*radius*radius;
            cout << "The area of the circle with radius " << radius << " is " << areaCircle(radius) << "\n";
            break;
            
            case 2:
                cout << "Enter the length of the rectangle:";
                cin >> length;
                cout << "Enter the width of the rectangle:";
                cin >> width;

                area = length*width;
                cout << "The area of the rectangle with length " << length <<" and Width " <<" is " << areaRectangle(length, width) << "\n";
                break;
            case 3:
                cout << "Enter base of the triangle:";
                cin >> base;
                cout << "Enter the height of the triangle:";
                cin >> height;

                area = 0.5 *base*height;
                cout << "The area of the triangle with base " << base <<" and height " << height <<" is " << areaTriangle(base, height) << "\n";
                break;
        }
    }while(choice != 0);
    
    cout << "Exit";
    return 0;


// string input(string prompt) {
//     // Function to get input from the user with a prompt message
//     // Display the prompt and get input from the user
//     // Return the input value as a string
//         string value;
//         cout << prompt;
//         getline(cin, value); // Get the input from the user as a string
//         return value;
// }
// float areaCircle(double radius) {
//     // Function to calculate the area of a circle given its radius
//     // task 2 Calculate the area of the circle using the formula PI * radius * radius
//     // Return the calculated area of the circle
    
// }
// float areaRectangle(double length, double width) {
//     // Function to calculate the area of a rectangle given its length and width
//     // task 3 Calculate the area of the rectangle using the formula length * width
//     // Return the calculated area of the rectangle
    
// }
// float areaTriangle(double base, double height) {
//     // Function to calculate the area of a triangle given its base and height
//     // task 4 Calculate the area of the triangle using the formula 0.5 * base * height
//     // Return the calculated area of the triangle
    
// }

}