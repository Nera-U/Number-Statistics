#include <iostream>
#include <iomanip>
using namespace std;

void EvenOdd(int arr[], int size) {
	for (int i = 0; i < size; i++) {
		if (arr[i] % 2 == 0)
			cout << "The number " << arr[i] << " Is even" << endl;
		else 
			cout << "The number " << arr[i] << " Is odd" << endl;
		}
	}
void Sum(int arr[], int size) {
	int sum = 0;
	for (int i = 0; i < size; i++) {
		sum += arr[i];
	}
	cout << "The sum of the " << size << " numbers is " << sum << endl;
}
void MinMax(int arr[], int size) {
	int min = arr[1];
	int max = arr[1];
	for (int i = 0; i < size; i++) {
		if (arr[i] > max) {
			max = arr[i];
		}
		if (arr[i] < min) {
			min = arr[i];
		}
	}
	cout << "The largest of the " << size << " numbers is " << max << endl << " And the smallest is " << min << endl;
}
int main() {
	int s;
	int arr[100];
	cout << "How many numbers would you like to store?" << endl;
	cin >> s;
	cout << "Enter the numbers to store" << endl;
	for (int i = 0; i < s; i++) {
		cin >> arr[i];
	}
	int choice;
	char rerun;
	do {
		cout << "Enter a number corresponding for the task you wish for using the stored numbers " << endl;
		cout << setw(5) << "1 - Determine if each number is even or odd" << endl << setw(5) << "2 - Calculate the stored sum " << endl << setw(5) << "3 - Find the largest and smallest numbers " << endl;
		cin >> choice;
		if (choice == 1) {
			EvenOdd(arr, s);
		}
		else if (choice == 2) {
			Sum(arr, s);
		}
		else if (choice == 3) {
			MinMax(arr, s);
		}
		else {
			cout << setw(10) << "Please reenter a valid choice" << endl;
		}
		cout << "Enter 'Y' if you would like to use the same stored numbers for another task " << endl;
		cin >> rerun;
	} while (rerun == 'Y' || rerun == 'y');
	return 0;
}