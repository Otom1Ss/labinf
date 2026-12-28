#include <iostream>
#include <string>
#include <sstream>
#include <cwctype>
#include <locale>
using namespace std;
bool isVowel(wchar_t ch) {
    ch = towlower(ch);
    wstring vowels = L"aeiouyаеёиоуыэюя";
    return vowels.find(ch) != wstring::npos;
}
wstring removeVowels(const wstring& s) {
    wstring result;
    for (wchar_t ch : s) {
        if (!isVowel(ch)) {
            result += ch;
        }
    }
    return result;
}
bool isPalindrome(const wstring& s) {
    wstring cleaned;
    for (wchar_t ch : s) {
        if (!iswspace(ch)) {
            cleaned += towlower(ch);
        }
    }
    int left = 0;
    int right = static_cast<int>(cleaned.length()) - 1;
    while (left < right) {
        if (cleaned[left] != cleaned[right]) {
            return false;
        }
        left++;
        right--;
    }
    return true;
}
int main() {
    setlocale(LC_ALL, "");
    wstring s;
    wcout << L"Enter string: ";
    getline(wcin, s);ю
    if (s.length() > 255) {
        s = s.substr(0, 255);
    }
    wstringstream wss(s);
    wstring word, longestWord;
    int wordCount = 0;
    while (wss >> word) {
        wordCount++;
        if (word.length() > longestWord.length()) {
            longestWord = word;
        }
    }
    wcout << L"Word count: " << wordCount << endl;
    wcout << L"Longest word: " << (wordCount > 0 ? longestWord : L"-") << endl;
    wcout << L"Without vowels: " << removeVowels(s) << endl;
    wcout << L"Palindrome: " << (isPalindrome(s) ? L"yes" : L"no") << endl;
    return 0;
}
