#include <iostream>
using namespace std;
int longestPassed(const int a[], int n)
{ 
    int best = 0;
    int number = 0;
    for (int i = 0; i < n; ++i)
    {
        if (a[i] >= 5)
            number += 1;
        else
            number = 0;
        if (number > best)
            best = number;

    }
    return best;

}

int main()
{
    setlocale(LC_ALL, "Russian");
    const int n = 10;
    int a[n];
    cout << "Заполните массив\n";
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
        if (a[i] < 0 || a[i] > 10)
        {
            cout << "Ошибка ввода";
            return 1;
        }

    
    }
    cout << "Длина наибольшей последовательности: " << longestPassed(a, n);
    
}
