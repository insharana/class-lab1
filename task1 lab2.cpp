#include<iostream>
using namespace std;
	int main() {
		int num ;
		bool found = false;
		cout << "enter number to find";
		cin >> num;
		int arr[5] = { 1,5,7,9,4 };
		for (int i = 0; i < 5; i++) {
			if (num == arr[i]) {
				cout << num << " found at index : " << i << endl;
				found = true;
				break;
			}
			
		}
		if (!found) {
			cout << "number not found in array";
		}
}