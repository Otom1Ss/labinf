#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <iomanip>
using namespace std;
struct Student {
    string lastName;  
    string firstName; 
    int age;          
    double sred_b;    
};
void printStudents(const string& title, const vector<Student>& students) {
    cout << "=== " << title << " ===" << endl;
    for (const auto& s : students) {
        cout << left << setw(12) << s.lastName
             << setw(10) << s.firstName
             << "Age: " << setw(4) << s.age
             << "Sred. b: " << fixed << setprecision(2) << s.sred_b << endl;
    }
    cout << endl;
}
int main() {
    vector<Student> students = {
        {"Ivanov",   "Petr",   20, 4.25},
        {"Smirnova", "Anna",   19, 4.90},
        {"Ivanov",   "Alexey", 21, 3.80},
        {"Petrov",   "Dmitry", 20, 4.75},
        {"Sidorova", "Elena",  19, 4.50}
    };
    sort(students.begin(), students.end(), [](const Student& a, const Student& b) {
        return a.sred_b > b.sred_b;
    });
    printStudents("Sorted by Sred. b (descending)", students);
    sort(students.begin(), students.end(), [](const Student& a, const Student& b) {
        if (a.lastName != b.lastName) {
            return a.lastName < b.lastName;
        }
        return a.firstName < b.firstName;
    });
    printStudents("Sorted by Last Name, then First Name", students);
    sort(students.begin(), students.end(), [](const Student& a, const Student& b) {
        if (a.age != b.age) {
            return a.age < b.age;
        }
        return a.sred_b > b.sred_b;
    });
    printStudents("Sorted by Age (ascending), then Sred. b (descending)", students);

    return 0;
}