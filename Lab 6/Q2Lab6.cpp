#include <iostream>
using namespace std;

double getScore(); //kalau dlm kosong maksudnya enter sendiri input         
char grade(double average);
void results(double average, char grade); 

int main() {
    double sum = 0.0;
    double average = 0.0;
    char finalGrade;

    cout << "Find Average for 5 Scores" << endl;
    cout << "---------------------------------------" <<endl;
    cout << "---------------------------------------" <<endl;
    
    for (int i = 0; i < 5; i++) {
        sum = sum + getScore(); // sum awal = 0 jadi bila pergi ke getScore akan return score dan score baru akan + sum lama
    }

    average = sum / 5.0;

    finalGrade = grade(average);

    results(average, finalGrade);

    return 0;
}

double getScore() {
    double score;
    while (true) {
        cout << "Enter score: ";
        cin >> score;

        if (score >= 0 && score <= 100) 
			return score;// return score ke main 
        else 
			cout << "!!! INVALID SCORE" << endl; // naik balik ke while loop untuk minta score baru
    }
}

char grade(double average) {
    if (average >= 80 && average <= 100) 
        return 'A';
    else if (average >= 65 && average <= 79) 
        return 'B';
    else if (average >= 50 && average <= 64) 
        return 'C';
    else if (average >= 40 && average <= 49) 
        return 'D';
    else 
        return 'F';
}

void results(double average, char finalGrade) {
    cout << "The average score is " << average << endl;
    cout << "The average grade is " << finalGrade << endl;
    cout << "----------------------------------------" << endl;
    cout << "----------------------------------------" << endl;
    return;
}