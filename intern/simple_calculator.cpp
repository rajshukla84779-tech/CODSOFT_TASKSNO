#include <iostream>
using namespace std;

int main()
{
    double num1, num2;
    char op;
    char choice;

    do
    {
        // Input two numbers
        cout << "\n===== SIMPLE CALCULATOR =====\n";

        cout << "Enter first number: ";
        cin >> num1;

        cout << "Enter an operator (+, -, *, /): ";
        cin >> op;

        cout << "Enter second number: ";
        cin >> num2;

        // Perform calculation
        switch (op)
        {
            case '+':
                cout << "Result = " << num1 + num2 << endl;
                break;

            case '-':
                cout << "Result = " << num1 - num2 << endl;
                break;

            case '*':
                cout << "Result = " << num1 * num2 << endl;
                break;

            case '/':
                if (num2 != 0)
                    cout << "Result = " << num1 / num2 << endl;
                else
                    cout << "Error: Division by zero is not allowed!\n";
                break;

            default:
                cout << "Invalid operator!\n";
        }

        cout << "\nDo you want to calculate again? (y/n): ";
        cin >> choice;

    } while (choice == 'y' || choice == 'Y');

    cout << "\nThank you for using Simple Calculator!\n";

    return 0;
}
