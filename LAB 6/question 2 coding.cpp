#include <iostream>
using namespace std;

void displayHeader();
float getScore();
float calcAverage(float totalSum, int n);
char getGrade(float avg);
void printResult(float avg, char grade);

int main() {
    displayHeader();

    float sum = 0.0;
    int totalInputs = 5;

    for (int i = 0; i < totalInputs; i++) {
        sum += getScore();
    }

    float average = calcAverage(sum, totalInputs);

    char grade = getGrade(average);

    printResult(average, grade);

    return 0;
}

void displayHeader() {
    cout << "Find Average for 5 Scores" << endl;
    cout << "-------------------------------------" << endl;
    cout << "-------------------------------------" << endl;
}

float getScore() {
    float score;
    while (true) {
        cout << "Enter score: ";
        cin >> score;

        if (score >= 0 && score <= 100) {
            return score;
        }
        else {
            cout << "!!! INVALID SCORE" << endl;
        }
    }
}

float calcAverage(float totalSum, int n) {
    return totalSum / n;
}

char getGrade(float avg) {
    if (avg >= 80) return 'A';
    else if (avg >= 65) return 'B';
    else if (avg >= 50) return 'C';
    else if (avg >= 40) return 'D';
    else return 'F';
}

void printResult(float avg, char grade) {
    cout << "The average score is " << avg << endl;
    cout << "The average grade is " << grade << endl;
    cout << "-------------------------------------" << endl;
    cout << "-------------------------------------" << endl;
}