#include <iostream>
using namespace std;
int main() {
    int n;
    int arr[100]; 
    cout << "Enter N: ";
    cin >> n;
    if (n <= 0 || n > 100) {
        cout << "Invalid N. Must be between 1 and 100." << endl;
        return 1;
    }
    cout << "Enter elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    int sumPositives = 0;
    int countNegatives = 0;
    int minVal = arr[0], minIdx = 0;
    int maxVal = arr[0], maxIdx = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] > 0) {
            sumPositives += arr[i];
        } else if (arr[i] < 0) {
            countNegatives++;
        }
        if (arr[i] < minVal) {
            minVal = arr[i];
            minIdx = i;
        }
        if (arr[i] > maxVal) {
            maxVal = arr[i];
            maxIdx = i;
        }
    }
    cout << "Sum of positives: " << sumPositives << endl;
    cout << "Count of negatives: " << countNegatives << endl;
    cout << "Min: " << minVal << " (index " << minIdx << ")" << endl;
    cout << "Max: " << maxVal << " (index " << maxIdx << ")" << endl;
    cout << "Multiples of 3 (reverse): ";
    for (int i = n - 1; i >= 0; i--) {
        if (arr[i] % 3 == 0) {
            cout << arr[i] << " ";
        }
    }
    cout << endl;
    return 0;
}
