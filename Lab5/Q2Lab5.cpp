#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int main() {

	int row, column;
	char letter;

	do {
		cout << "Enter favourite letter: ";
		cin >> letter;
		cout << "Enter the row number (0 to exit): ";
		cin >> row;

		if (row == 0) {
			cout << "Program terminated." << endl;
			break;//break ni akan terus terminate do while loop 
		}

		if (row < 0) {
			cout << "Program terminated." << endl;
			break;//break terus hentikan do while punya loop
		}

		do {
			cout << "Enter the column number (column>= row): ";
			cin >> column;
		} while (column < row); // kalau false akan naik semula ke do while dan insert column sampai true

		for (int i = row; i>= 1; i--) {
			cout << setw(column) << setfill(letter) << "" << endl; 
			// setfill ni bagi penuhkan area yang kosong ikut panjang column 
			column--;
		} 
		
		cout << endl;

	} while (row != 0);//bagi die run lagi sekali
	return 0;
}