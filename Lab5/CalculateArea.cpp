#include <iostream>
using namespace std;

double triangleArea(double base, double height) {
    return 0.5 * base * height;
}

double rectangleArea(double base, double height) {
    return base * height;
}

double squareArea(double length) {
    return length * length;
}

int main() {

    while (true) {
        cout << "\nPlease select the area of the shape to calculate: " << endl;
        cout << "1. Square" << endl;
        cout << "2. Rectangle" << endl;
        cout << "3. Triangle" << endl;
        cout << "4. Quit Program" << endl;
        cout << "Enter selection: ";
        int selection;
        cin >> selection;
        double area;

        

        switch (selection) {
            case 1: {
                double length;
                cout << "Enter length: ";
                cin >> length;
                area = squareArea(length);
                cout << "Area of square = " << area << endl;
                break;
            }
            case 2: {
                double length, width;
                cout << "Enter length: ";
                cin >> length;
                cout << "Enter width: ";
                cin >> width;
                area = rectangleArea(length, width);
                cout << "Area of rectangle = " << area << endl;
                break;
            }
            case 3: {
                double base, height;
                cout << "Enter base: ";
                cin >> base;
                cout << "Enter height: ";
                cin >> height;
                area = triangleArea(base, height);
                cout << "Area of triangle = " << area << endl;
                break;
            }
            case 4: {
                cout << "Exiting" ;
                break;
            }
            default:{
                cout << "Your input was: " << selection << "which is an invalid input" << endl;
                cout << "Please Enter a valid input";
            }
        }
        return 0;
    }
}
    

