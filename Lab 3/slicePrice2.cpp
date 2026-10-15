#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main()

{
    string cakeType;
    int length, width, panArea, bigSlice;
    double smallPrice, bigPrice;

    cout << "Enter cake type: ";
    getline(cin, cakeType);
    cout << "Enter length of pan: ";
    cin >> length;
    cout << "Enter width of pan: ";
    cin >> width;

    panArea = length * width;
    bigSlice = panArea / 4;
    smallPrice = panArea * 0.5;
    bigPrice = bigSlice * 0.9;

    cout << "\n----------------------------------------------------------------" << endl;
    cout << "\t\tSummary\n\tCake Type : " << cakeType << endl;
    cout << "\tPan Dimension : " << length << " X " << width << endl;
    cout << "----------------------------------------------------------------" << endl;
    cout << setw(12) << "Type" << setw(20) << "Number of slices" << setw(10) << "Price" << endl;
	cout << "----------------------------------------------------------------" << endl;
    cout << setw(12) << left << "Small slice";
    cout << setw(20) << right << panArea;
    cout << setw(10) << "RM " << setprecision(2) << fixed << smallPrice << endl;
    cout << setw(12) << left << "Big slice";
    cout << setw(20) << right << bigSlice;
    cout << setw(10) << "RM " << setprecision(2) << fixed << bigPrice << endl;

    return 0;
}