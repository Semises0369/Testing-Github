#include <bits/stdc++.h>

using namespace std;

int main() {

	double q1, q2, w1, w2, d, fw;
	cout << "Quarter 1 grade: "; cin >> q1;
	cout << "Quarter 1 weightage: "; cin >> w1;
	cout << "Quarter 2 grade: "; cin >> q2;
	cout << "Quarter 2 weightage: "; cin >> w2;
	cout << "Desired Semester Grade: "; cin >> d;
	cout << "Final Exam weightage: "; cin >> fw;

	// q1*w1 + q2*w2 + fs*fw = d
	double fs = ((d - (q1*w1 + q2*w2)) / fw);
	cout << "Final Exam Grade needed: " << fs << endl;

	return 0;
}
