#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_set>
using namespace std;
void printVector(const vector<string>& vec) {
    for (const string& s : vec) {
        cout << "\"" << s << "\" ";
    }
    cout << endl;
}
int main() {
    int n;
    cout << "Enter number of strings: ";
    cin >> n;
    cin.ignore(); 
    vector<string> words(n);
    cout << "Enter strings (one per line):" << endl;
    for (int i = 0; i < n; i++) {
        getline(cin, words[i]);
    }
    if (words.empty()) {
        cout << "Vector is empty." << endl;
        return 0;
    }
    auto longestIt = max_element(words.begin(), words.end(), [](const string& a, const string& b) {
        return a.length() < b.length();
    });
    cout << "\nLongest string: \"" << *longestIt << "\"" << endl;
    vector<string> uniqueWords;
    unordered_set<string> seen;
    for (const string& s : words) {
        if (seen.insert(s).second) { 
            uniqueWords.push_back(s);
        }
    }
    cout << "Without duplicates (original order): ";
    printVector(uniqueWords);
    vector<string> alphaSorted = words;
    sort(alphaSorted.begin(), alphaSorted.end());
    cout << "Sorted alphabetically: ";
    printVector(alphaSorted);
    vector<string> lengthSorted = words;
    sort(lengthSorted.begin(), lengthSorted.end(), [](const string& a, const string& b) {
        if (a.length() != b.length()) {
            return a.length() < b.length(); 
        }
        return a < b; 
    });
    cout << "Sorted by length, then alphabetically: ";
    printVector(lengthSorted);
    return 0;
}
