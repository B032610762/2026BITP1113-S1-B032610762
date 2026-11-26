#include <iostream>
using namespace std;

int getInput(int&);                             // Prototype: pass by reference parameter
bool isLeap(int year);                          // Function prototype
void computeWorkDays(bool, int, int);           // Function prototype

int main() {
    int year, holiday;                          // Declare local variables for main()
    bool status;

    year = getInput(holiday);                   // holiday is changed inside getInput()
    status = isLeap(year);
    computeWorkDays(status, year, holiday);
    return 0;
}

// Function Definition: pass by reference
int getInput(int& numberOfHolidays) {
    int year;
    cout << "Enter year: ";
    cin >> year;
    cout << "Enter number of national holidays: ";
    cin >> numberOfHolidays;
    return year;                                // returns only the year
}

bool isLeap(int year) {
    if ((year % 4 == 0 && year % 100 != 0) || year % 400 == 0)
        return true;
    else
        return false;
}

void computeWorkDays(bool status, int year, int holiday) {
    cout << "Working days for " << year << " is ";
    if (status == true)
        cout << 366 - 52 * 2 - holiday;
    else
        cout << 365 - 52 * 2 - holiday;
    cout << endl;
    return;
}