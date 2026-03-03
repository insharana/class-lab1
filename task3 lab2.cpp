#include<iostream>
using namespace std;
int main() {
	int arr[5];
	char s;
	cout << " enter values of array you want to sort";
	for (int i = 0; i < 5; i++) {
		cin >> arr[i];
	}
	cout << "enter 'A' for ascending sorting /'D' for descending sorting" << endl;
	cin >> s;
	
	if (s == 'A' || s == 'a')
	{
		for (int i = 0; i < 5; i++) {
			for (int j = 0; j < 5 - 1 - i; j++) {
				if (arr[j] > arr[j + 1]) {
					int temp = arr[j];
					arr[j] = arr[j + 1];
					arr[j + 1] = temp;
				}
			}
		}

		cout << " sorted array in ascending order: ";
		for (int i = 0; i < 5; i++) {
			cout << arr[i] << "  ";
		}
		cout << endl;
	}

	else if (s == 'D' || s == 'd')
	{
		for (int i = 0; i < 5; i++) {
			for (int j = 0; j < 5 - 1 - i; j++) {
				if (arr[j] < arr[j + 1]) {
					int temp = arr[j];
					arr[j] = arr[j + 1];
					arr[j + 1] = temp;
				}
			}
		}

		cout << " sorted array in ascending order: ";
		for (int i = 0; i < 5; i++) {
			cout << arr[i] << "  ";
		}
		cout << endl;
	}

	
}