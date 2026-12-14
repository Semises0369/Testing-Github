#include <bits/stdc++.h>

using namespace std;

double power(double number, int power) {
	double num = 1;
	for (int i=0; i<power; i++) {
		num *= number;
	}
	return num;
}

int main() {

	double x1, y1, x2, y2;
	cout << "Enter the cordinates with each number being seperated by a space or a new line\n";
	cin >> x1 >> y1 >> x2 >> y2;

	double distance = sqrt( power((x2-x1), 2) + power((y2-y1),2));
	cout << "Distance: " << distance;

	return 0;
}
