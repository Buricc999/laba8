#include <iostream>
using namespace std;

int main()
{
    setlocale(LC_ALL, "Russian");
    const int n = 4;
    const int m = 4;
    int arr[n][m];

    for (int i = 0; i < n; i++)
    {
        cout << "Введите оценки студента " << i << "\n";
        for (int j = 0; j < m; j++)
        {
            cin >> arr[i][j];
            if (arr[i][j] < 0 || arr[i][j] > 10)
            {
                cout << "Ошибка ввода, повторите ввод\n";
                j--;
            }
        }
    }

    double avg[4];
    int counter = 0;
    int best = 0;
    double bestAvg = 0;

    for (int i = 0; i < n; i++)
    {
        int sum = 0;
        int low = 0;

        for (int j = 0; j < m; j++)
        {
            sum += arr[i][j];
            if (arr[i][j] < 5)
                low += 1;
        }

        avg[i] = static_cast<double>(sum) / m;

        if (low == 0)
            counter += 1;

        if (i == 0 || avg[i] > bestAvg)
        {
            bestAvg = avg[i];
            best = i;
        }
    }

    cout << "Средний балл каждого студента:\n";
    for (int i = 0; i < n; i++)
    {
        cout << "Студент " << i << ": " << avg[i] << "\n";
    }

    cout << "Число студентов без оценок ниже 5: " << counter << "\n";
    cout << "Индекс студента с наибольшим средним баллом: " << best << "\n";
}