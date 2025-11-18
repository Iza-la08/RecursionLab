//
// Created by Christopher Vaughn on 11/4/25.
//
#include <iostream>
#include "recursiveFunctions.h"
using namespace std;

/*
* NOTE: Each function below is implemented recursively as per the lab requirements.
* - factorial(): computes n! using recursion.
* - fibonacci(): returns the nth Fibonacci number using recursive calls.
* - sumDigits(): adds all digits in a number by repeatedly stripping the last digit.
* - towerOfHanoi(): prints the steps needed to move discs between towers.
* Each function includes clear base cases and recursive logic, helping the program demonstrate 
* core recursion ideas in an easy and functional way.
*/

long long factorial(int n) { // Calculate n factorial recursively
	if (n == 0) return 1; // Base case: 0! = 1
	else return n * factorial(n - 1); // Recursive case
}

int fibonacci(int n) { // Calculate the nth Fibonacci number recursively
	if (n == 0) return 0;
	if (n == 1) return 1; // Base cases
	return fibonacci(n - 1) + fibonacci(n - 2); // Recursive case
}

int sumDigits(int n) {
	if (n < 10) return n; // Base case: single digit
	return (n % 10) + sumDigits(n / 10);	// Recursive case
}

void towerOfHanoi(int n, char source, char auxiliary, char destination) {
	if (n == 1) { // Base case: only one disc
		cout << "Move disc 1 from " << source << " to " << destination << endl;
		return;
	}
	// Move n-1 discs from source to auxiliary
	towerOfHanoi(n - 1, source, destination, auxiliary);
	// Move the nth disc from source to destination
	cout << "Move disc " << n << " from " << source << " to " << destination << endl;
	// Move the n-1 discs from auxiliary to destination
	towerOfHanoi(n - 1, auxiliary, source, destination);
}
