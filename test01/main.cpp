#include "logic.h"

int main() {
	int classA[SIZE];
	int classB[SIZE];
	int classC[SIZE];

	int size;

	cout << "input size of classes: ";
	cin >> size;

	init_marks(classA, size);
	init_marks(classB, size);
	init_marks(classC, size);

	string best_class = find_best_class(classA, classB, classC, size);

	cout << "class A marks: " << convert(classA, size) << endl;
	cout << "class B marks: " << convert(classB, size) << endl;
	cout << "class C marks: " << convert(classC, size) << endl;

	cout << "best class is " << best_class << "\n";

	return 0;
}