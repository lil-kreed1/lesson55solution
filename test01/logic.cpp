#include "logic.h"

double calculate(int marks[], int size) {
	double avg = 0;

	for (int i = 0; i < size; i++)
	{
		avg += marks[i];
	}
	return avg / size;
}

string find_best_class(int classA[], int classB[], int classC[], int size) {
	double avgA = calculate(classA, size);
	double avgB = calculate(classB, size);
	double avgC = calculate(classC, size);

	int count = 3;
	double averages[]{ avgA, avgB, avgC };
	char classes[]{ 'A', 'B', 'C' };

	int index = 0; 
	string cl = classes[0];
	for (int i = 1; i < count; i++)
	{
		if (averages[index] < averages[i]) {
			index = i;
			cl = classes[i];
		}
	}

	return "class " + cl;
}