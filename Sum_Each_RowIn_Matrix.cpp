#include <iostream>
#include <string>
#include <iomanip>
#include <cstdlib>

using namespace std;

int RandomNumber(int a, int b)
{
    int Number = rand() % (b - a + 1) + a;
    return Number;
}

void FillMatrixWithRandomNumbers(int Matrix[3][3], int Rows, int Cols)
{
    for (int i = 0; i < Rows; i++)
    {
        for (int j = 0; j < Cols; j++)
        {
            Matrix[i][j] = RandomNumber(1, 100);
        }
    }
}

void PrintMatrix(int Matrix[3][3], int Rows, int Cols)
{
    for (int i = 0; i < Rows; i++)
    {
        for (int j = 0; j < Cols; j++)
        {
            cout << setw(4) << Matrix[i][j];
        }
        cout << endl;
    }
}

int ColsSum(int Matrix[3][3], int Row, int Cols)
{
    int sum = 0;

    for (int j = 0; j < Row; j++)
    {
        sum += Matrix[j][Cols];
    }

    return sum;
}

void SumMatrixColsİnArray(int Matrix[3][3], int arr[3], int Rows, int Cols) {
    for (int i = 0; i < Cols; i++) {
        arr[i] = ColsSum(Matrix, Rows, i);
    }
}

void PrintColSumArray(int arr[3], int Rows, int Cols)
{
    for (int i = 0; i < Cols; i++)
    {
        cout << "Column " << i + 1 << " sum = " <<arr [i] << endl;
    }
}

int main()
{
    int Matrix[3][3];
    int arr[3];

    FillMatrixWithRandomNumbers(Matrix, 3, 3);

    cout << "\nThe following is 3x3 random matrix: \n";

    PrintMatrix(Matrix, 3, 3);

    SumMatrixColsİnArray(Matrix, arr, 3, 3);

    cout << "\nThe the following are the sum of each column in the matrix: \n\n";
    
   
    PrintColSumArray(arr, 3, 3);

    return 0;
}
