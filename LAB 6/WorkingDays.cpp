#include <iostream>
using namespace std;

int getYear();
bool isLeap(int year);
void computerWorkDays(bool, int);

int main() {
    int year;
    bool status;
    year = getYear();
    status = isLeap(year);

    computerWorkDays(status, year);
    return 0;
}


int getYear() {
    int year;

    cout << "Enter year:";
    cin >> year;
    return year;
}


bool isLeap(int year) {
    bool status;
    if (year % 4 == 0)
        status = true;
    else
        status = false;
    return status;
}



void computerWorkDays(bool status, int year) {
    cout << " Working days for " << year << " is ";
    if (status == true)
        cout << 360 - 52 * 2;
    else
        cout << 365 - 52 * 2;
    cout << endl;
    return;
}

