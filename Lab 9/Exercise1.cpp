#include <iostream>
#include <cstring>
#include <cctype>
using namespace std;

int main() {
    char word[10];    
    char reverse[10]; 
    int length;      

    cout << "Enter a word: ";
    cin >> word;     

    // cari length word yang dari input
    length = strlen(word);

    // tukar word ke upper case
    for (int i = 0; i < length; i++) {
        // update element ke upper case
        word[i] = static_cast<char>(toupper(word[i]));
    }
    for (int fwd = length - 1, bwd = 0; fwd >= 0; fwd--, bwd++) {
        reverse[bwd] = word[fwd];
        /* so rupa dia mcm ni | reverse[0] = word[4] 
           cth word = house   | reverse[1] = word[3]
                              | reverse[2] = word[2]
                              | reverse[3] = word[1]
                              | reverse[4] = word[0] */
    }

    for (int i = 0; i < length; i++) {
        if (word[i] != reverse[i]) {
            cout << "This is a regular word\n"; 
            break; // break for loop
        }

        if (i == length - 1) {
            cout << "This is a palindrome word\n"; 
        }
    }

    return 0;
}