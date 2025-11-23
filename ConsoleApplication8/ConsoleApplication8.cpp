#include <iostream>
using namespace std;
int main() {
    float num1, num2;
    cout << "type first number : ";
    cin >> num1;
    cout << "type second number : ";
    cin >> num2;
    char op;
    cout << "choose operation : ";
    cin >> op;
    if (op == '+') {
        cout << "\n" << num1 << " + " << num2 << " = " << num1 + num2;
    }
    else if (op == '-') {
        cout << "\n" << num1 << " - " << num2 << " = " << num1 - num2;
    }
    else if (op == '/') {
        cout << "\n" << num1 << " / " << num2 << " = " << num1 / num2;
    }
    else if (op == '*') {
        cout << "\n" << num1 << " * " << num2 << " = " << num1 * num2;
    }
    return 0;
}