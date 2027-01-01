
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

short IsNumberInMatrix(int Matrix[3][3],int Number, short Rows, short Cols) {

	short counter = 0;

	for (short i = 0; i < Rows; ++i) {
		for (short j = 0; j < Cols; ++j) {
			if (Matrix[i][j] == Number) {
				return true;
			}
		}
	}
	return false;
}

void PrintIntersectedNumbers(int Matrix1[3][3], int Matrix2[3][3], short Rows, short Cols) {
	int Number;
	for (short i = 0; i < Rows; ++i) {
		for (int j = 0; j < Cols; j++)
		{
			Number = Matrix1[i][j];
			if (IsNumberInMatrix(Matrix2, Number, Rows, Cols)) {
				cout << setw(3) << Number << "    ";
			}
		}
	}
}

int main()
{
	int Matrix1[3][3] ={ {1,22,93},{0,5,87},{12,40,77} } ;
	int Matrix2[3][3] = { { 1,2,9 },{ 0,5,87 },{ 12,40,77 } };

	
	int Number;
	
	cout << "\nMatrix 1: " << endl;
	PrintMatrix(Matrix1, 3, 3);

	cout << "\nMatrix 2: " << endl;
	PrintMatrix(Matrix2, 3, 3);

	cout << "\nIntersected Numbers are:\n " << endl;

	PrintIntersectedNumbers(Matrix1, Matrix2, 3, 3);
	
	system("pause>0");
}
