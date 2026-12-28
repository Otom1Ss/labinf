#include <iostream>
#include <vector>
#include <string>
#include <sstream>
#include <algorithm>
#include <map>
#include <utility>
using namespace std;
vector<string> splitWords(const string& s) {
    vector<string> words;
    stringstream ss(s);
    string word;
    while (ss >> word) {
        words.push_back(word);
    }
    return words;
}
string findLongest(const vector<string>& words) {
    if (words.empty()) return "";   
    string longest = words[0];
    for (const string& w : words) {
        if (w.length() >= longest.length()) {
            longest = w;
        }
    }
    return longest;
}
void sortAlphabetical(vector<string>& words) {
    sort(words.begin(), words.end());
}
void printReverse(const vector<string>& words) {
    for (int i = static_cast<int>(words.size()) - 1; i >= 0; i--) {
        cout << words[i] << (i > 0 ? " " : "");
    }
    cout << endl;
}
void printTopFrequent(const vector<string>& words) {
    map<string, int> freqMap;
    for (const string& w : words) {
        freqMap[w]++;
    }
    vector<pair<string, int>> freqVec(freqMap.begin(), freqMap.end());
    sort(freqVec.begin(), freqVec.end(), [](const pair<string, int>& a, const pair<string, int>& b) {
        if (a.second != b.second) {
            return a.second > b.second;
        }
        return a.first < b.first;
    });

    int limit = min(3, static_cast<int>(freqVec.size()));
    for (int i = 0; i < limit; i++) {
        cout << freqVec[i].first << ": " << freqVec[i].second << endl;
    }
}
int main() {
    string text;
    cout << "Enter text: ";
    getline(cin, text);

    vector<string> words = splitWords(text);
    if (words.empty()) {
        cout << "Words count: 0" << endl;
        cout << "No words to analyze." << endl;
        return 0;
    }
    cout << "Words count: " << words.size() << endl;
    cout << "Longest word: " << findLongest(words) << endl;
    sortAlphabetical(words);
    cout << "Sorted: ";
    for (size_t i = 0; i < words.size(); i++) {
        cout << words[i] << (i + 1 < words.size() ? " " : "");
    }
    cout << endl;
    cout << "Reverse: ";
    printReverse(words);
    cout << "Top-3 frequent:" << endl;
    printTopFrequent(words);
    return 0;
}