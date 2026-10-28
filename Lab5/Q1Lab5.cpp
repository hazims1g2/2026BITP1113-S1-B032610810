#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
    int count=0, num1, num2, userAns, actualAns;
    char choice;

    do {
        srand(time(0));
        num1 = rand() % 10 + 1;
        num2 = rand() % 10 + 1;

        int count = 0;

        for (count = 0; count < 2; count++) {
            cout << "What is the answer of ";
            cout << num1 << " X " << num2 << "? : ";
            cin >> userAns;

            actualAns = num1 * num2;

            if (actualAns == userAns)
            {
                cout << "Correct answer!" << endl;
                break; //break ni stop kan for loop
            }
            else
            {
                cout << "That is not the answer " << endl;
                //kalau letak break; sini dia akan stop for loop and terus pergi ke Do you want to try again
            }

            if (count == 1) { 
                // ==1 sbb nak bagi dia ulang 2 kali and sbb count start dari 0 so bila start 0 tu akan jadi first attempt dan 1 akan jadi sec attempt
                cout << "The correct answer is: " << actualAns << endl;
            }
        }
            cout << "Do you want to try again? (Y/N): ";
            cin >> choice;
            cout << endl;

    } while (choice == 'y' || choice == 'Y');

    return 0;
}