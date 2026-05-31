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
int sum_diagonale_elements(int matrix[N_SIZE][M_SIZE], int n, int m) {
	if (n <= 0 || m <= 0 || n != m) {
		return 0;
	}

	int sum_main = 0;
	int sum_add = 0;

	for (int i = 0; i < n; i++) {
		sum_main += matrix[i][i];
		sum_add += matrix[i][n - 1 - i];
	}
	int total_sum = sum_main + sum_add;

	if (n % 2 == 1) {
		total_sum -= matrix[n / 2][n / 2];
	}

	return total_sum;
}
int sum_under_diagonale_elements(int matrix[N_SIZE][M_SIZE], int n, int m) {
	if (n <= 0 || m <= 0 || n != m) {
		return 0;
	}

	int sum = 0;

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			if (i > j) {
				sum += matrix[i][j];
			}
		}
	}

	return sum;
}
int sum_over_diagonale_elements(int matrix[N_SIZE][M_SIZE], int n, int m) {
	if (n <= 0 || m <= 0 || n != m) {
		return 0;
	}

	int sum = 0;

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			if (i + j < n - 1) {
				sum += matrix[i][j];
			}
		}
	}

	return sum;
}

