
#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

void PrintMatrix(int Matrix[3][3], short Rows, short Cols) {

	for (short i = 0; i < Rows; ++i) {
		for (short j = 0; j < Cols; ++j) {
			cout << setw(3) << Matrix[i][j] << "    ";
		}
		cout << endl;
	}
}

int MinimumNumberInMatrix(int Matrix[3][3], short Rows, short Cols) {
	int Min = Matrix[0][0];
	for (short i = 0; i < Rows; ++i) {
		for (short j = 0; j < Cols; ++j) {
			if (Min > Matrix[i][j]) {
				Min = Matrix[i][j];
			}
		}
	}
	return Min;
}

int MaximumNumberInMatrix(int Matrix[3][3], short Rows, short Cols) {
	int Max = Matrix[0][0];

	for (short i = 0; i < Rows; ++i) {
		for (short j = 0; j < Cols; ++j) {
			if (Max < Matrix[i][j]) {
				Max = Matrix[i][j];
			}
		}
	}
	return Max;
}

int main()
{
	int Matrix1[3][3] ={ {40,22,93},{22,19,87},{12,40,77} } ;
	
	cout << "\nMatrix 1: " << endl;
	PrintMatrix(Matrix1, 3, 3);

	cout << "\n\nMinimum Number is : " << MinimumNumberInMatrix(Matrix1, 3, 3) << endl;
	cout << "\n\nMaximum Number is : "<< MaximumNumberInMatrix (Matrix1, 3, 3) << endl;
	
	system("pause>0");
}
