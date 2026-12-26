
#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int RandomNumber(int From, int To) {
	return rand() % (To - From + 1) + From;
}

void FillMatrixWithRandomNumbers(int arr[3][3], short Rows, short Cols) {
	
	for (short i = 0; i < Rows; ++i) {
		for (short j = 0; j < Cols; ++j) {
			arr[i][j] = RandomNumber(1, 10);
		}
	}
}


void PrintMiddleRowOfMatrix(int Matrix[3][3], int Rows, int Cols) {
	for (short i = 0; i < Rows; i++) {
		for (short j = 0; j < Cols; j++) {
			if (i == 0 || i == 2) {
				continue;
			}
			printf("%02d  ", Matrix[i][j]);

		}
		cout << endl;
	}
}

void PrintMiddleOfMatrix(int Matrix[3][3], int Rows, int Cols) {

	for (short i = 0; i < Rows; i++) {
		for (short j = 0; j < Cols; j++) {
			if (j == 0 || j == 2) {
				continue;
			}
			printf("%02d  ", Matrix[i][j]);
			
			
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
    //Seeds the random number generator in C++, called only once
    srand((unsigned int)time(NULL));

	int Matrix[3][3];
	cout << "\nMatrix 1: " << endl;

	FillMatrixWithRandomNumbers(Matrix, 3, 3);
	PrintMatrix(Matrix, 3, 3);

	cout << "\nMiddle Row of Matrix1 is:" << endl;
	PrintMiddleRowOfMatrix(Matrix, 3, 3);
	

	cout << "\nMiddle Column of Matrix1 is:\n" << endl;
	PrintMiddleOfMatrix(Matrix, 3, 3);
	

	system("pause>0");
}
