#include <iostream>
using namespace std;
void printdiogonal(int matrix[][3], int row, int col)
{
    int i = 0;
    int first = 0;
    ;
    while (i < row)
    {
        first += matrix[i][i];
        i++;
    }
    int k = 0;
    int j = col - 1;
    int second = 0;
    while (j >= 0)
    {
        second += matrix[k][j];
        k++;
        j--;
    }
    cout << first << " " << second << " " << endl;
}
int main()
{
    int matrix[3][3] = {1, 2, 3, 4, 5, 6, 7, 8, 9};
    printdiogonal(matrix, 3, 3);
}