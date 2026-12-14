#include <bits/stdc++.h>

using namespace std;

int main() {

	int length; cin >> length;
	int x = 0, y = 1;

	cout << x;
	for (int i=0; i<length-1; i++) {
		x += y;
		cout << x << endl;
		y = x;
	}

	return  0;
}
