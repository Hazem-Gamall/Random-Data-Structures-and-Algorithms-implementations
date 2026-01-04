#include <iostream>
#include <string>
#include <cmath>
#include <random>

using namespace std;


int main()
{
	int matrix[3][3];
	int matrix2[3][3];
	cout << "enter the first matrix by row" << endl;
	cin >> matrix[0][0];
	cin >> matrix[0][1];
	cin >> matrix[0][2];

	cin >> matrix[1][0];
	cin >> matrix[1][1];
	cin >> matrix[1][2];

	cin >> matrix[2][0];
	cin >> matrix[2][1];
	cin >> matrix[2][2];

	cout << "please enter the second matrix by row" << endl;

	cin >> matrix2[0][0];
	cin >> matrix2[0][1];
	cin >> matrix2[0][2];

	cin >> matrix2[1][0];
	cin >> matrix2[1][1];
	cin >> matrix2[1][2];

	cin >> matrix2[2][0];
	cin >> matrix2[2][1];
	cin >> matrix2[2][2];

	cout << "the sum is equal to" << endl;
	for (int i = 0; i < size(matrix); i++) {
		for (int j = 0; j < size(matrix[0]); j++) {
			cout << matrix[i][j] + matrix2[i][j] << '\t';
		}
		cout << endl;
	}
	

	cout << "and the difference is equal to" << endl;
	for (int i = 0; i < size(matrix); i++) {
		for (int j = 0; j < size(matrix[0]); j++) {
			cout << matrix[i][j] - matrix2[i][j] << '\t';
		}
		cout << endl;
	}
	int mul[3][3];
	cout << "the multiplication will be" << endl;
	for (int i = 0; i < size(matrix); i++) {
		for (int j = 0; j < size(matrix); j++) {
			mul[i][j] = 0;
			for (int k = 0; k < size(matrix); k++) {
				mul[i][j] += matrix[i][k] * matrix2[k][j];
			}
		}
	}

	for (int i = 0; i < size(matrix); i++) {
		for (int j = 0; j < size(matrix); j++) {
			cout << mul[i][j] << '\t';
		}
		cout << endl;
	}



	return 0;

}