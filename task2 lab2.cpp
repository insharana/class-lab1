#include<iostream>
using namespace std;
int main() {
	int n = 5;
	int low = 0;
	int mid;
	int high = n - 1;
	int num;
	bool found = false;
	cout << "enter number to find";
	cin >> num;
	int arr[5] = { 1,5,7,9,4 };
	for (int i = 0; i < 5; i++) {
		for (int j = 0; j < 5-1-i; j++) {
			if (arr[j] > arr[j+1]) {
				int temp = arr[j];
				arr[j] = arr[j+1];
				arr[j + 1] = temp;
			}
		}
	}
	cout << " sorted array: ";
	for (int i = 0; i < 5; i++) {
		cout << arr[i] << "  ";
	}
	cout << endl;
	while (low <= high) {
		mid = (low + high) / 2;
		if (arr[mid] == num) {
			cout << num << " found at index " << mid << endl;

            found = true;
            break;
		}
			
		else if (arr[mid] < num)
			low = mid + 1;
		else
			high = mid - 1;
	}
	if (!found) {
		cout << num << " not found in array ";
	}
}