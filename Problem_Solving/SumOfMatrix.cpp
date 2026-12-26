
#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int RandomNumber(int From, int To) {
	return rand() % (To - From + 1) + From;
}

void FillMatrixWithRandomNumbers(int Matrix[3][3], short Rows, short Cols) {
	
	for (short i = 0; i < Rows; ++i) {
		for (short j = 0; j < Cols; ++j) {
			Matrix[i][j] = RandomNumber(1, 10);
		}
	}
}

void PrintMatrix(int Matrix[3][3], short Rows, short Cols) {

	for (short i = 0; i < Rows; ++i) {
		for (short j = 0; j < Cols; ++j) {
			printf("%02d  ", Matrix[i][j]);
		}
		cout << endl << endl;
	}
}

int SumOfMatrix(int Matrix[3][3], int Rows, int Cols) {
	int sum = 0;
	for (short i = 0; i < Rows; ++i) {
		for (short j = 0; j < Cols; ++j) {
			sum += Matrix[i][j];
		}
	}
	return sum;
}

int main()
{
    //Seeds the random number generator in C++, called only once
    srand((unsigned int)time(NULL));

	int Matrix[3][3];
	cout << "\nMatrix 1: " << endl;

	FillMatrixWithRandomNumbers(Matrix, 3, 3);
	PrintMatrix(Matrix, 3, 3);
	cout << "Sum of Matrix 1 is: " << SumOfMatrix(Matrix, 3, 3) << endl;
	system("pause>0");
}
