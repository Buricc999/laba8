#include <iostream>
using namespace std;
void improveWeak(int a[][4], int rows)
{
    for (int i = 0; i < rows; ++i)
    {
        int minMark = 10;
        for (int j = 0; j < 4; ++j)
        {
            if (a[i][j] < minMark)
                minMark = a[i][j];
        }

        for (int j = 0; j < 4; ++j)
        {
            if (a[i][j] == minMark)
            {
                a[i][j] += 2;
                if (a[i][j] > 10)
                    a[i][j] = 10;
            }
        }
    }
}

int main()
{
    setlocale(LC_ALL, "Russian");
    const int rows = 3;
    int a[rows][4];
    for (int i = 0; i < rows; ++i)
    {
        cout << "Вводите оценки в строке " << i << "\n";
        for (int j = 0; j < 4; ++j)
        {
            cin >> a[i][j];
            if (a[i][j] < 0 || a[i][j]>10)
            {
                cout << "Ошибка ввода, повторите ввод\n";
                --j;
            }

        }
    }
    improveWeak(a, rows);
    for (int i = 0; i < rows; ++i)
    {
        for (int j = 0; j < 4; ++j)
        {
            cout << a[i][j] << " ";
        }
        cout << "\n";
    }
}