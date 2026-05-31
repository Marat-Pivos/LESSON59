#include "util.h"

int main() {
	int matrix[N_SIZE][M_SIZE];
	int n, m;

	do {
		system("cls");
		cout << "Input n and m: ";
		cin >> n >> m;

	} while (n <= 0 || m <= 0);

	init(matrix, n, m, 10, 99);

	print("Matrix:\n" + convert(matrix, n, m));

	return 0;
}