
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

bool PalindromeNumber(int Matrix[3][3], short Rows, short Cols) {

	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Cols/2; j++) {
			if (Matrix[i][j] != Matrix[i][Cols - 1 - j]) {
				return false;
			}
		}
	}
	return true;
	
}


int main()
{
	//int Matrix1[3][3] ={ {40,22,93},{22,19,87},{12,40,77} } ;
	int Matrix1[3][3] ={ {1,2,1},{5,8,5},{7,3,7} } ;
	
	cout << "\nMatrix 1: " << endl;
	PrintMatrix(Matrix1, 3, 3);

	if(PalindromeNumber(Matrix1,3,3))
	{
		cout << "\nYes: Matrix is Palindrome" << endl;
	}
	else
	{
		cout << "\nNo: Matrix is NOT Palindrome" << endl;
	}

	system("pause>0");
}
