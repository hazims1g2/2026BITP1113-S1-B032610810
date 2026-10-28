#include <iostream>
#include <cstdlib>
#include<ctime>

using namespace std;

int main() {
	int num1, num2, userAns, actualAns;
	char choice;

	do {
		srand(time(0));
		num1 = rand() % 10 + 1;
		num2 = rand() % 10 + 1;

		cout << "What is answer of: ";
		cout << num1 << " X " << num2 << " ? : ";
		cin >> userAns;

		actualAns = num1 * num2;
		if (userAns == actualAns)
			cout << "Correct answer!" << endl;
		else
			cout << "The correct answer is: " << actualAns << endl;

		cout << "Do you want to continue? (Y/N): ";
		cin >> choice;

	} while (choice == 'Y');
	return 0;
}