#include <iostream>
using namespace std;

int main() {
    int subjects;
    double gradePoint, credits;
    double weightedPoints = 0;
    double totalCredits = 0;

    cout << "Vishayanchi sankhya taka: ";
    cin >> subjects;

    for (int i = 1; i <= subjects; i++) {
        cout << "\nVishay " << i << " cha grade point taka: ";
        cin >> gradePoint;

        cout << "Vishay " << i << " che credits taka: ";
        cin >> credits;

        weightedPoints += gradePoint * credits;
        totalCredits += credits;
    }

    if (totalCredits > 0) {
        double cgpa = weightedPoints / totalCredits;
        cout << "\nTumcha CGPA: " << cgpa << endl;
    } else {
        cout << "\nCredits 0 peksha jast asayla havet.\n";
    }

    return 0;
}    
    
    