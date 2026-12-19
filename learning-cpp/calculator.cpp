// q2: Build a menu-driven calculator (+, -, *, /, %) using switch inside a do-while loop that runs until the user quits. Handle division by zero by throwing and catching an exception.

#include <iostream>
using namespace std;

int main()
{
    int num1, num2;
    char op;

    do
    {

        cout << "\nEnter operator (+ - * / %), or q to quit: ";
        cin >> op;

        if (op != 'q' && op != 'Q')
        {

            cout << "Enter Number 1: ";
            cin >> num1;
            cout << "Enter Number 2: ";
            cin >> num2;

            try
            {
                switch (op)
                {
                case '+':
                    cout << "Result: " << num1 + num2 << endl;
                    break;
                case '-':
                    cout << "Result: " << num1 - num2 << endl;
                    break;
                case '*':
                    cout << "Result: " << num1 * num2 << endl;
                    break;
                case '/':
                    if (num2 == 0)
                        throw runtime_error("Division by zero is not allowed.");
                    cout << "Result: " << num1 / num2 << endl;
                    break;
                case '%':
                    if (num2 == 0)
                        throw runtime_error("Modulo by zero is not allowed.");
                    cout << "Result: " << num1 % num2 << endl;
                    break;
                default:
                    cout << "Invalid operator." << endl;
                }
            }
            catch (const runtime_error &e)
            {
                cout << "Error: " << e.what() << endl;
            }
        }
    } while (op != 'q' || op != 'Q');

    cout << "\nGoodbye!" << endl;

    return 0;
}
