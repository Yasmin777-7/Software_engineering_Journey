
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

short CountNumberInMatrix(int Matrix[3][3],int Number, short Rows, short Cols) {

	short counter = 0;

	for (short i = 0; i < Rows; ++i) {
		for (short j = 0; j < Cols; ++j) {
			if (Matrix[i][j] == Number) {
				counter++;
			}
		}
	}
	return counter;
}

bool IsSparseMatrix(int Matrix[3][3], short Rows, short Cols) {
	short MatrixSize = Rows * Cols;
	return (CountNumberInMatrix(Matrix, 0, 3, 3) >= (MatrixSize / 2));
}
int main()
{
	int Matrix[3][3] ={ {1,0,0},{0,1,0},{0,0,1} } ;
	//int Matrix[3][3]={{1,2,3},{4,5,6},{7,8,9}};
	//int Matrix[3][3]= { { 9,0,0 },{ 0,9,0 },{ 0,0,9 } };
	//int Matrix[3][3] = { { 9,9,1 },{ 1,9,8 },{ 8,2,9 } };

	
	cout << "\nMatrix 1: " << endl;
	PrintMatrix(Matrix, 3, 3);

	if (IsSparseMatrix(Matrix, 3, 3)) {
		cout << "\nYes: It is Sparse " << endl;
	}
	else {
		cout << "\nNo: It's NOT Sparse " << endl;

	}
	system("pause>0");
}
