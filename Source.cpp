
#include <iostream>
#include <iomanip>
#include <cstdlib>
#include "windows.h"
#include "time.h"

using namespace std;

int main()
{
    srand(time(NULL));

    int matrix[100][100];
    int min, k, n, sum = 0;

    do
    {
        cout << "Enter n (1-100): ";
        cin >> n;

        if (n <= 0 || n > 100)
        {
            cout << "Incorrect n! Try again.\n";
        }

    } while (n <= 0 || n > 100);

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            matrix[i][j] = rand() % 201 - 100;
            cout << setw(5) << matrix[i][j];
        }
        cout << endl;
    }

    min = matrix[0][0];
    k = 0;

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (matrix[i][j] < min)
            {
                min = matrix[i][j];
                k = i;
            }
        }
    }

    for (int j = 0; j < n; j++)
    {
        sum += matrix[k][j];
    }

    cout << "\nMinimum element = " << min;
    cout << "\nRow K = " << k + 1;
    cout << "\nSum of row K = " << sum;

    return 0;
}



