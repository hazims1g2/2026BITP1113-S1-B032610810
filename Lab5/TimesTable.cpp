#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int main() {
	int multiplicand, multiplier, product;
	cout << "Set the maximum multiplier: ";
	cin >> multiplier;
	cout << "Set the multiplicand; ";
	cin >> multiplicand;

	cout << "\n---------------------\n";
	cout << multiplicand << " Times Table\n";
	cout << "---------------------\n";

	for (int count = 1; count <= multiplier; count++) {
		product = count * multiplicand;
		cout << count << " X " << multiplicand << " = " << product << endl;
	}

	return 0;
}