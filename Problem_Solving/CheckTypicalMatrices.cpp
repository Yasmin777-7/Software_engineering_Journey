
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
			Matrix[i][j] = RandomNumber(1, 1);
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
bool AreTypicalMatrices(int Matrix1[3][3], int Matrix2[3][3], short Rows, short Cols) {

	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Cols; j++)
		{
			if (Matrix1[i][j] != Matrix2[i][j]) {
				return false;
			}
		}
	}
	return true;
}

int main()
{
    //Seeds the random number generator in C++, called only once
    srand((unsigned int)time(NULL));

	int Matrix1[3][3];
	int Matrix2[3][3];
	cout << "\nMatrix 1: " << endl;

	FillMatrixWithRandomNumbers(Matrix1, 3, 3);
	PrintMatrix(Matrix1, 3, 3);
	
	cout << "Matrix 2: " << endl;
	FillMatrixWithRandomNumbers(Matrix2, 3, 3);
	PrintMatrix(Matrix2, 3, 3);

	if(AreTypicalMatrices(Matrix1, Matrix2,3,3))
		cout << "\nYes: both martices are typical. " << endl;
	else
		cout << "\nNo: martices are NOT typical. " << endl;

	system("pause>0");
}
