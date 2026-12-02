#include <iostream>
using namespace std;

const int SIZE = 5;

int main() {
	char grade[SIZE] = { 'A', 'B', 'C', 'D', 'E' };
	int count[SIZE];

	for (int i = 0; i < SIZE; i++) {
		cout << "Enter number of grade " << grade[i] << " students: ";
		cin >> count[i];
	}

	cout << "----- GRAPH: NUMBER OF STUDENTS BASED ON GRADE -----" << endl;

	for (int i = 0; i < SIZE; i++) {
		cout << "Grade " << grade[i] << " | ";
		for (int j = 0; j < count[i]; j++) {
			cout << "* ";
		}
		cout << count[i] << endl;
	}
	return 0;
}