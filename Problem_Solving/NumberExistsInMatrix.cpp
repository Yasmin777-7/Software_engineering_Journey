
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

int main()
{
	int Matrix[3][3] ={ {1,22,93},{0,5,87},{12,40,77} } ;
	
	int Number;
	
	cout << "\nMatrix 1: " << endl;
	PrintMatrix(Matrix, 3, 3);

	cout << "\nPlease Enter the number to look for in matrix? ";
	cin >> Number;

	if (IsNumberInMatrix(Matrix, Number,3, 3)) {
		cout << "\nYes: It is there. " << endl;
	}
	else {
		cout << "\nNo: It's NOT there. " << endl;

	}
	system("pause>0");
}
