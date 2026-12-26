
#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

void OrderedNumber(int arr[3][3], short Rows, short Cols) {
	short counter = 0;
	for (short i = 0; i < Rows; ++i) {
		for (short j = 0; j < Cols; ++j) {
			counter++;
			arr[i][j] = counter;
		}
	}
}

void PrintMatrix(int arr[3][3], short Rows, short Cols) {

	for (short i = 0; i < Rows; ++i) {
		for (short j = 0; j < Cols; ++j) {
			cout << setw(6) << arr[i][j] << " ";
		}
		cout << endl << endl;
	}

}

void TransposeMatrix(int arr[3][3], int Transposed[3][3], short Rows, short Cols) {
	for (short i = 0; i < Rows;++i) {
		for (short j = 0;j < Cols;++j) {
			Transposed[j][i] = arr[i][j];
		}
	}

}

int main()
{
	int arr[3][3] ;
	int Transposed[3][3];
	OrderedNumber(arr, 3, 3);
	cout << "The following is a 3x3 ordered matrix:\n " << endl;

	PrintMatrix(arr, 3, 3);

	TransposeMatrix(arr, Transposed, 3, 3);
	cout << "The following is a the transporsed matrix: " << endl << endl;
	PrintMatrix(Transposed, 3, 3);
	system("pause>0");
}
