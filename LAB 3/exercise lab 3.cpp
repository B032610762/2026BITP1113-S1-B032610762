#include <iostream>
#include <cmath>
using namespace std;

int main() {

	int a = 2;
	int b = 9;
	int c = 4;
	double d;

	d = ((-b) + (sqrt(b * b - 4 * a * c))) / (2 * a);

	cout << d << endl;

	return 0;

}

