#include <iostream>
using namespace std;
void printLine(int length, char symbol);
int main() {
    printLine(20, '=');
    cout << "PROGRAM" << endl;
    printLine(20, '=');
    
    return 0;
}
void printLine(int length, char symbol) {
    for (int i = 0; i < length; i++) {
        cout << symbol;
    }
    cout << endl;
}
