#include <iostream>
#include <vector>
#include <random>
#include <iomanip>
#include <utility>
using namespace std;
struct Stats {
    long long comparisons = 0; 
    long long swaps = 0;       
};
Stats bubbleSort(vector<int> arr) {
    Stats st;
    int n = arr.size();
    for (int i = 0; i < n - 1; i++) {
        bool swapped = false;
        for (int j = 0; j < n - i - 1; j++) {
            st.comparisons++;
            if (arr[j] > arr[j + 1]) {
                swap(arr[j], arr[j + 1]);
                st.swaps++;
                swapped = true;
            }
        }
        if (!swapped) break;
    }
    return st;
}
Stats selectionSort(vector<int> arr) {
    Stats st;
    int n = arr.size();
    for (int i = 0; i < n - 1; i++) {
        int minIdx = i;
        for (int j = i + 1; j < n; j++) {
            st.comparisons++;
            if (arr[j] < arr[minIdx]) {
                minIdx = j;
            }
        }
        if (minIdx != i) {
            swap(arr[i], arr[minIdx]);
            st.swaps++;
        }
    }
    return st;
}
Stats insertionSort(vector<int> arr) {
    Stats st;
    int n = arr.size();
    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;        
        while (j >= 0) {
            st.comparisons++;
            if (arr[j] > key) {
                arr[j + 1] = arr[j]; 
                st.swaps++;
                j--;
            } else {
                break;
            }
        }
        arr[j + 1] = key;
    }
    return st;
}
vector<int> generateRandomArray(int n) {
    vector<int> arr(n);
    mt19937 gen(42); 
    uniform_int_distribution<int> dist(1, 100000);
    for (int i = 0; i < n; i++) {
        arr[i] = dist(gen);
    }
    return arr;
}
int main() {
    vector<int> sizes = {100, 1000, 5000};
    cout << left << setw(8) << "N"
         << setw(26) << "Bubble (Comp / Swaps)"
         << setw(28) << "Selection (Comp / Swaps)"
         << setw(28) << "Insertion (Comp / Swaps)" << endl;
    cout << string(90, '-') << endl;
    for (int n : sizes) {
        vector<int> baseArr = generateRandomArray(n);
        Stats b = bubbleSort(baseArr);
        Stats s = selectionSort(baseArr);
        Stats ins = insertionSort(baseArr);
        string bStr = to_string(b.comparisons) + " / " + to_string(b.swaps);
        string sStr = to_string(s.comparisons) + " / " + to_string(s.swaps);
        string insStr = to_string(ins.comparisons) + " / " + to_string(ins.swaps);
        cout << left << setw(8) << n
             << setw(26) << bStr
             << setw(28) << sStr
             << setw(28) << insStr << endl;
    }
    return 0;
}
