#include <iostream>
using namespace std;

//function 
int getInput(int&, int&, int&); // Pass by reference parameter
int populationCalc(int, int, int);
void displayProjection(int, int, int, int);

int main() {
    int population, numOfBirths, numOfDeaths, projectedYears; // Declare local variables for main()

    population = getInput(numOfBirths , numOfDeaths, projectedYears); 
    populationCalc(population, numOfBirths, numOfDeaths);    
    displayProjection(population, numOfBirths, numOfDeaths, projectedYears); 
    return 0;
}

// Function definition: Pass by reference parameter
int getInput(int& numOfBirths, int& numOfDeaths , int& projectedYears) {
    int population;

    do {
        cout << "Enter the size of population (Minimum 2): ";
        cin >> population;
        if (population < 2)
            cout << "Invalid population" << endl;
    } while (population < 2);

    cout << "Enter approximate number of births (Annually): ";
    cin >> numOfBirths;
    cout << "Enter approximate number of deaths (Annually): ";
    cin >> numOfDeaths;

	do {
		cout << "Enter number of projected years (Minimum 1): ";
		cin >> projectedYears;
		if (projectedYears < 1)
			cout << "Invalid projected years" << endl;
	} while (projectedYears < 1);
    return population; 
}

int populationCalc(int population , int numOfBirths , int numOfDeaths) {
    double birthRate = static_cast<double>(numOfBirths) / population;
	double deathRate = static_cast<double>(numOfDeaths) / population;
	double newPopulation = population * (1 + birthRate) * (1 - deathRate);
	return static_cast<int>(newPopulation); // Return newPopulation ni dlm currentPopulation dlm function displayProjection
}

void displayProjection(int population, int numOfBirths, int numOfDeaths, int projectedYears) {
    int currentPopulation = population;
    for (int year = 1; year <= projectedYears; year++) {
		currentPopulation = populationCalc(currentPopulation, numOfBirths, numOfDeaths); //guna currentPopulation sbb kalau guna population takkan ada perubahan
        cout << "Projected population for Year " << year << " is " << currentPopulation  << endl;
    }
}