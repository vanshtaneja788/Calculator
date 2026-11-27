#include <iostream>
using namespace std;

int calculate(int a, int b) {
    return a - b;
}

int main() {
    cout << "Result: " << calculate(10, 5) << endl;
    return 0;
}
