#include <iostream>

using namespace std;

int main() {
	cout << "This program will take a number and print the factorial of it\n";
	cout << ">>> ";
	int num; cin >> num;
	int sum = 1;
	for (int i=num; i>0; i--) {
		sum *= i;
	}

	cout << num << "! = " << sum << endl;

	return 0;
}
