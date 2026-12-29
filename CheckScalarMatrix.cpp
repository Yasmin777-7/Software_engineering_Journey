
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
bool IsScalarMatrix(int Matrix[3][3], short Rows, short Cols) {

	int FirstDiagElement = Matrix[0][0];

	for (short i = 0; i < Rows; i++) {
		for (short j = 0; j < Cols; j++)
		{
			if ((i ==j) && Matrix[i][j] !=  Matrix[i][j]) {
				return false;
			}
			else if ((i != j) && Matrix[i][j] != 0) {
				return false;
			}
		}
	}
	return true;
}

int main()
{
	//int Matrix1[3][3] ={ {1,0,0},{0,1,0},{0,0,1} } ;
	//int Matrix1[3][3]={{1,2,3},{4,5,6},{7,8,9}};
	int Matrix1[3][3]= { { 9,0,0 },{ 0,9,0 },{ 0,0,9 } };

	cout << "\nMatrix 1: " << endl;
	PrintMatrix(Matrix1, 3, 3);

	if(IsScalarMatrix(Matrix1,3,3))
		cout << "\nYes: both martices are typical. " << endl;
	else
		cout << "\nNo: martices are NOT typical. " << endl;

	system("pause>0");
}
