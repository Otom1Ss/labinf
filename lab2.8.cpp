#include <iostream>
using namespace std;
int sum(int a, int b);
int difference(int a, int b);
int multiply(int a, int b);

int main() {
    int num1, num2;
    
    cout << "Enter two numbers: ";
    cin >> num1 >> num2;
    cout << "Sum: " << sum(num1, num2) << endl;
    cout << "Difference: " << difference(num1, num2) << endl;
    cout << "Product: " << multiply(num1, num2) << endl;
    
    return 0;
}

int sum(int a, int b) {
    return a + b;
}

int difference(int a, int b) {
    return a - b;
}

int multiply(int a, int b) {
    return a * b;
}
