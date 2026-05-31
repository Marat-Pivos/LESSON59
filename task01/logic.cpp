#include "LOGIC.h"
#include "util.h"

int sum_main_diagonale_elements(int matrix[N_SIZE][M_SIZE], int n, int m) {
	if (n <= 0 || m <= 0 || n != m) {
		return 0;
	}

	int sum = 0;

	for (int i = 0; i < n; i++) {
		sum += matrix[i][i];
	}

	return sum;
}
int sum_add_diagonale_elements(int matrix[N_SIZE][M_SIZE], int n, int m) {
	if (n <= 0 || m <= 0 || n != m) {
		return 0;
	}

	int sum = 0;

	for (int i = 0; i < n; i++) {
		sum += matrix[i][n - 1 - i];
	}

	return sum;
}

