#include <iostream>
using namespace std;

// Function to calculate total marks
int calculateTotal(int marks[], int n) {
    int total = 0;
    for (int i = 0; i < n; i++) {
        total += marks[i];
    }
    return total;
}

// Function to calculate average marks
double calculateAverage(int total, int n) {
    return (double)total / n;
}

// Function to determine grade
char calculateGrade(double average) {
    if (average >= 90) return 'A';
    else if (average >= 75) return 'B';
    else if (average >= 60) return 'C';
    else if (average >= 50) return 'D';
    else return 'F';
}

int main() {
    int n;

    cout << "Enter number of subjects: ";
    cin >> n;

    int marks[n];

    cout << "Enter marks for " << n << " subjects:\n";
    for (int i = 0; i < n; i++) {
        cin >> marks[i];
    }

    int total = calculateTotal(marks, n);
    double average = calculateAverage(total, n);
    char grade = calculateGrade(average);

    cout << "\nTotal Marks = " << total << endl;
    cout << "Average Marks = " << average << endl;
    cout << "Grade = " << grade << endl;

    return 0;
}