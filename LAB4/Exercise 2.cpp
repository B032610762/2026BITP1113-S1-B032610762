#include <iostream>
using namespace std;

int main() {
    double length;
    int type;
    cout << "Enter the rejected length (cm):";
    cin >> length;
    if (length > 0) {
        if (length <= 30)
            cout << "Approved to export.\n";
        else if (length > 30 && length <= 50)
            cout << "Repair material.\n";
        else if (length > 50 && length <= 70)
            cout << "Open selling.\n";
        else
            cout << "Recycle to community.\n";
    }
    else
        cout << "Invalid length.\n";

    return 0;
}