#include <iostream>
#include <cmath>
#include <fstream>
using namespace std;

void saveToFile(string operation, double result) {
    ofstream file("history.txt", ios::app);
    if (file.is_open()) {
        file << operation << " = " << result << endl;
        file.close();
    }
}

double add(double a, double b) {
    return a + b;
}

double subtract(double a, double b) {
    return a - b;
}

double multiply(double a, double b) {
    return a * b;
}

double divide(double a, double b) {
    if (b == 0) {
        cout << "Error: Division by zero!" << endl;
        return 0;
    }
    return a / b;
}

double power(double a, double b) {
    return pow(a, b);
}

double squareRoot(double a) {
    if (a < 0) {
        cout << "Error: Negative number!" << endl;
        return 0;
    }
    return sqrt(a);
}

int modulo(int a, int b) {
    if (b == 0) {
        cout << "Error: Division by zero!" << endl;
        return 0;
    }
    return a % b;
}

int main() {
    int choice;
    double num1, num2, result;

    do {
        cout << "\n==== Calculator ====\n";
        cout << "1. Add\n";
        cout << "2. Subtract\n";
        cout << "3. Multiply\n";
        cout << "4. Divide\n";
        cout << "5. Power\n";
        cout << "6. Square Root\n";
        cout << "7. Modulo\n";
        cout << "8. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter two numbers: ";
                cin >> num1 >> num2;
                result = add(num1, num2);
                cout << "Result = " << result << endl;
                saveToFile(to_string(num1) + " + " + to_string(num2), result);
                break;

            case 2:
                cout << "Enter two numbers: ";
                cin >> num1 >> num2;
                result = subtract(num1, num2);
                cout << "Result = " << result << endl;
                saveToFile(to_string(num1) + " - " + to_string(num2), result);
                break;

            case 3:
                cout << "Enter two numbers: ";
                cin >> num1 >> num2;
                result = multiply(num1, num2);
                cout << "Result = " << result << endl;
                saveToFile(to_string(num1) + " * " + to_string(num2), result);
                break;

            case 4:
                cout << "Enter two numbers: ";
                cin >> num1 >> num2;
                result = divide(num1, num2);
                cout << "Result = " << result << endl;
                saveToFile(to_string(num1) + " / " + to_string(num2), result);
                break;

            case 5:
                cout << "Enter base and exponent: ";
                cin >> num1 >> num2;
                result = power(num1, num2);
                cout << "Result = " << result << endl;
                saveToFile(to_string(num1) + "^" + to_string(num2), result);
                break;

            case 6:
                cout << "Enter number: ";
                cin >> num1;
                result = squareRoot(num1);
                cout << "Result = " << result << endl;
                saveToFile("sqrt(" + to_string(num1) + ")", result);
                break;

            case 7:
                int a, b;
                cout << "Enter two numbers: ";
                cin >> a >> b;
                result = modulo(a, b);
                cout << "Result = " << result << endl;
                saveToFile(to_string(a) + " % " + to_string(b), result);
                break;

            case 8:
                cout << "Exiting..." << endl;
                break;

            default:
                cout << "Invalid choice!" << endl;
        }
    } while (choice != 8);

    return 0;
}