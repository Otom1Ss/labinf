#include <iostream>
using namespace std;

bool isPositive(int number);
bool isThreeDigit(int number);

int main() {
    int number;
    
    cout << "Enter number: ";
    cin >> number;
    
    cout << "Positive: " << (isPositive(number) ? "yes" : "no") << endl;
    cout << "Three-digit: " << (isThreeDigit(number) ? "yes" : "no") << endl;
    
    return 0;
}


bool isPositive(int number) {
    return number > 0;
}


bool isThreeDigit(int number) {
    return (number >= 100 && number <= 999) || (number <= -100 && number >= -999);
}
