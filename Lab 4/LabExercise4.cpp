#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
    double length;
    int type;

    cout << "Enter the rejected length (cm): "; 
    cin >> length;

    if (length > 0) {
        if (length <= 30)
            type = 1;
        else if (length > 30 && length <= 50)
            type = 2;
        else if (length > 50 && length <= 70)
            type = 3;
        else
            type = 4;
    }
    else
        cout << "Invalid length" << endl;

    switch (type) {
    case 1: cout << "Type : 1" << endl << "Approved to export" << endl; break;
	case 2: cout << "Type : 2" << endl << "Repair material" << endl; break;
	case 3: cout << "Type : 3" << endl << "Open selling" << endl; break;
	case 4: cout << "Type : 4" << endl << "Recycle to community" << endl; break;
    }

    return 0;
}