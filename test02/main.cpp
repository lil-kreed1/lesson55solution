#include <iostream>
#include <string>

#define SIZE 30

using namespace std;

int main() {
	int matrix[SIZE][SIZE];

	int n, m;

	cout << "input size of matrix: ";
	cin >> n >> m;

	string s = "";

	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < n; j++) {
			s += to_string(matrix[i][j]) + "\t";
		}
		s += "\n";
	}

	cout << "matrix:\n" << s << endl;

	int max = matrix[0][0];
	int min = matrix[0][0];

	for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < m; j++) {
			if (max < matrix[i][j]) {
				max = matrix[i][j];
			}
			if (min > matrix[i][j]) {
				min = matrix[i][j];
			}
		}
	}

	cout << "min value is" << max << endl;
	cout << "max value is" << min << endl;
	return 0;
}