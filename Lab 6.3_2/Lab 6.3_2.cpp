// Lab 6.3_2.cpp : This file contains the 'main' function. Program execution begins and ends there.
// Якимів Наталія
// Варіант 7
#include <iostream>
#include <iomanip>
#include <climits>
#include <limits>
using namespace std;

// звичайна рекурсивна функція
int FindMinOdd(const int* a, const int size, int i);

// шаблон рекурсивної функції
template <typename T>
T FindMinOdd(const T* a, const int size, int i);

int main()
{
    const int n = 10;
    int a[n] = { 12, 7, 4, 9, 2, 15, 8, 3, 6, 11 };

    // виведення масиву
    cout << "Array: ";
    for (int i = 0; i < n; i++)
        cout << setw(4) << a[i];
    cout << endl;

    int r1 = FindMinOdd(a, n, 0);
    cout << "Min odd element = " << r1 << endl;

    int r2 = FindMinOdd<int>(a, n, 0);
    cout << "Min odd element (template) = " << r2 << endl;

    return 0;
}

// рекурсивна звичайна функція
int FindMinOdd(const int* a, const int size, int i)
{
    if (i >= size)
        return INT_MAX;

    int next = FindMinOdd(a, size, i + 1);

    if (a[i] % 2 != 0 && a[i] < next)
        return a[i];
    else
        return next;
}

// рекурсивна шаблонна функція
template <typename T>
T FindMinOdd(const T* a, const int size, int i)
{
    if (i >= size)
        return std::numeric_limits<T>::max();

    T next = FindMinOdd<T>(a, size, i + 1);

    if (a[i] % 2 != 0 && a[i] < next)
        return a[i];
    else
        return next;
}