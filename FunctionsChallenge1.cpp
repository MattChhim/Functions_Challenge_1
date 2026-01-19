// Matthew Chhim, 1/18/2026, This program will perform geometric calculations using functions, Challenge 1

#include <iostream>
#include <cmath>

//Declaring Functions

double calculateArea(const double radius) {
	const double PI = 3.14159; // Initializing constant value for Pi
	return PI * radius * radius;

}

double calculateArea(const double length, const double width) {
	return length * width;

}

double calculatePerimeter(const double radius) {
	const double PI = 3.14159; // Initializing constant value for Pi
	return 2 * PI * radius;

}

double calculatePerimeter(const double length, const double width) {
	return 2 * (length + width);

}

// Main Function

int main() {
	int option;
	double value1, value2;

	do {
		// Menu Display
		std::cout << "Geometric Calculations:\n";
		std::cout << "1. Area of a Circle\n";
		std::cout << "2. Perimeter of a Circle\n";
		std::cout << "3. Area of a Rectangle\n";
		std::cout << "4. Perimeter of a Rectangle\n";
		std::cout << "5. Quit\n";
		std::cout << "Enter your choice (1-5): ";

		// Input validation for menu options

		while (!(std::cin >> option) || option < 1 || option > 5) {
			std::cout << "Invalid option. Please enter a number between 1 and 5!";
			std::cin.clear();
			std::cin.ignore(100, '\n');
		}

		// Switch case for different menu options

		switch (option) {

		case 1: // Area of a Circle
			std::cout << "Enter the radius of the circle: ";
			while (!(std::cin >> value1) || value1 <= 0) {
				std::cout << "Invalid input. Please enter a positive number for radius: ";
				std::cin.clear();
				std::cin.ignore(100, '\n');
			}
			std::cout << "Area of the circle: " << calculateArea(value1) << std::endl;
			break;

		case 2: // Perimeter of a Circle
			std::cout << "Enter the radius of the circle: ";
			while (!(std::cin >> value1) || value1 <= 0) {
				std::cout << "Invalid input. Please enter a positive number for radius: ";
				std::cin.clear();
				std::cin.ignore(100, '\n');
			}
			std::cout << "Perimeter of the circle: " << calculatePerimeter(value1) << std::endl;
			break;

		case 3: // Area of a Rectangle
			std::cout << "Enter the length and width of the rectangle: ";
			while (!(std::cin >> value1 >> value2) || value1 <= 0 || value2 <= 0) {
				std::cout << "Invalid input. Please enter positive numbers for length and width: ";
				std::cin.clear();
				std::cin.ignore(100, '\n');
			}
			std::cout << "Area of the rectangle: " << calculateArea(value1, value2) << std::endl;
			break;

		case 4: // Perimeter of a Rectangle
			std::cout << "Enter the length and width of the rectangle: ";
			while (!(std::cin >> value1 >> value2) || value1 <= 0 || value2 <= 0) {
				std::cout << "Invalid input. Please enter positive numbers for length and width: ";
				std::cin.clear();
				std::cin.ignore(100, '\n');
			}
			std::cout << "Perimeter of the rectangle: " << calculatePerimeter(value1, value2) << std::endl;
			break;

		case 5: // Quit
			std::cout << "Leaving the program. Goodbye!" << std::endl;
			break;


		}
	} while (option != 5); // Loop until user quits
	return 0;
}