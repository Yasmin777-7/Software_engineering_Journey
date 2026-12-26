#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int RandomNumber(int From, int To) {
	return rand() % (To - From + 1) + From;
}

void RandomNumberInArray(int arr[3][3], short Rows, short Cols) {
	
	for (short i = 0; i < Rows; ++i) {
		for (short j = 0; j < Cols; ++j) {
			arr[i][j] = RandomNumber(1, 10);
		}
	}
}


void MatrixMultiplication(int Matrix1[3][3], int Matrix2[3][3], int Matrix3[3][3], int Rows, int Cols) {
	for (int i = 0; i < Rows; i++)
	{
		for (int j= 0; j < Cols; j++)
		{
			Matrix3[i][j] = Matrix1[i][j] * Matrix2[i][j];
		}
	}
}


void PrintMatrix(int arr[3][3], short Rows, short Cols) {
	for (short i = 0; i < Rows; ++i) {
		for (short j = 0; j < Cols; ++j) {
			printf("%02d  ", arr[i][j]);
		}
		cout << endl << endl;
	}
}


int main()
{
	int Matrix1[3][3];
	int Matrix2[3][3];
	int Matrix3[3][3];
	
	cout << "\nMatrix 1: " << endl;

	RandomNumberInArray(Matrix1, 3, 3);
	PrintMatrix(Matrix1, 3, 3);

	cout << "\nMatrix 2: " << endl;
    RandomNumberInArray(Matrix2, 3, 3);
	PrintMatrix(Matrix2, 3, 3);

	cout << "\nResult: " << endl;
	MatrixMultiplication(Matrix1, Matrix2, Matrix3, 3, 3);
	PrintMatrix(Matrix3, 3, 3);

	system("pause>0");
}
