#include <iostream>
#include <string>
using namespace std;

const int PERSON = 3, MONTH = 4;

int main() {
    string name[PERSON];       
    int sales[PERSON][MONTH];  
    int total;                 

    for (int row = 0; row < PERSON; row++) {
        cout << "Salesperson Name: ";
        getline(cin, name[row]);

        for (int col = 0; col < MONTH; col++) {
            cout << "Sales Month " << col + 1 << ": ";
            cin >> sales[row][col];
            /* bentuk dia macam ni sales[0][0]
                                   sales[0][1]
                                   sales[0][2]
                                   sales[0][3]
               and sambung sampai cukup [row]=3 */
        }
        cout << endl;

        // to clear one or more characters from the input buffer
        cin.ignore();
    }

    cout << "---------SUMMARY---------\n";
    for (int row = 0; row < PERSON; row++) {
        cout << "Total sales (" << name[row] << ") is ";
        total = 0;

        for (int col = 0; col < MONTH; col++) {
            total += sales[row][col]; 
            /* bentuk dia macam ni total = total + sales[0][0]
                                   total = total + sales[0][1]
                                   total = total + sales[0][2]
                                   total = total + sales[0][3] 
               and sambung sampai cukup [row]=3 */
        }
        cout << total << endl; 
    }
    return 0;
}