#include <iostream>
#include <iomanip>
#include <time.h>
#include <cstdlib>

using namespace std;

void Create(int** z, const int rowCount, const int colCount, const int Low, const int High, int i, int j);
void Print(int** z, const int rowCount, const int colCount, int i, int j);
void Sort(int** z, const int rowCount, const int colCount, int i0, int i1);
void Swap(int** z, const int rowCount, const int colCount, const int row1, const int row2, int j);
void Calc(int** z, const int rowCount, const int colCount, int& S, int& k, int i, int j);

int main()
{
    srand((unsigned)time(NULL));
    int Low = -21;
    int High = 18;
    int rowCount = 8;
    int colCount = 7;
    int** z = new int* [rowCount];
    for (int i = 0; i < rowCount; i++)
        z[i] = new int[colCount];
    Create(z, rowCount, colCount, Low, High, 0, 0);
    cout << "Original Matrix:" << endl;
    Print(z, rowCount, colCount, 0, 0);
    Sort(z, rowCount, colCount, 0, 0);
    cout << "Sorted Matrix:" << endl;
    Print(z, rowCount, colCount, 0, 0);
    int S = 0;
    int k = 0;
    Calc(z, rowCount, colCount, S, k, 0, 0);
    cout << "S = " << S << endl;
    cout << "k = " << k << endl;
    cout << "Modified Matrix:" << endl;
    Print(z, rowCount, colCount, 0, 0);
    for (int i = 0; i < rowCount; i++)
        delete[] z[i];
    delete[] z;
    return 0;
}

void Create(int** z, const int rowCount, const int colCount, const int Low, const int High, int i, int j)
{
    z[i][j] = Low + rand() % (High - Low + 1);
    if (j < colCount - 1)
        Create(z, rowCount, colCount, Low, High, i, j + 1);
    else if (i < rowCount - 1)
        Create(z, rowCount, colCount, Low, High, i + 1, 0);
}

void Print(int** z, const int rowCount, const int colCount, int i, int j)
{
    cout << setw(5) << z[i][j];
    if (j < colCount - 1)
        Print(z, rowCount, colCount, i, j + 1);
    else if (i < rowCount - 1) {
        cout << endl;
        Print(z, rowCount, colCount, i + 1, 0);
    }
    else
        cout << endl << endl;
}

void Sort(int** z, const int rowCount, const int colCount, int i0, int i1)
{
    if (i0 >= rowCount - 1)
        return;
    if (i1 < rowCount - i0 - 1)
    {
        if
            ((z[i1][0] < z[i1 + 1][0])
                ||
                (z[i1][0] == z[i1 + 1][0] &&
                    z[i1][1] < z[i1 + 1][1])
                ||
                (z[i1][0] == z[i1 + 1][0] &&
                    z[i1][1] == z[i1 + 1][1] &&
                    z[i1][3] > z[i1 + 1][3])
                )
        {
            Swap(z, rowCount, colCount, i1, i1 + 1, 0);
        }
        Sort(z, rowCount, colCount, i0, i1 + 1);
    }
    else {
        Sort(z, rowCount, colCount, i0 + 1, 0);
    }
}

void Swap(int** z, const int rowCount, const int colCount, const int row1, const int row2, int j = 0)
{
    if (j >= colCount)
    {
        return;
    }
        int tmp = z[row1][j];
        z[row1][j] = z[row2][j];
        z[row2][j] = tmp;
        Swap(z, rowCount, colCount, row1, row2, j + 1);
}

void Calc(int** z, const int rowCount, const int colCount, int& S, int& k, int i = 0, int j = 0)
{
    if (i >= rowCount)
        return;
    if (j < colCount) 
    {
        if ((z[i][j] % 2 == 0) || (z[i][j] <= 0)) 
        {
            S += z[i][j];
            k++;
            z[i][j] = 0;
        }
        Calc(z, rowCount, colCount, S, k, i, j + 1);
    }
    else 
    {
        Calc(z, rowCount, colCount, S, k, i + 1, 0);
    }
}
