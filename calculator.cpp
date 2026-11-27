#include <iostream>
using namespace std;

int calculate(int a, int b, char op) {
    if (op == '-') return a - b;
    if (op == '*') return a * b;
    return a + b;
}

int main() {
    cout << "Subtraction: " << calculate(10, 5, '-') << endl;
    cout << "Multiplication: " << calculate(10, 5, '*') << endl;
    return 0;
}
