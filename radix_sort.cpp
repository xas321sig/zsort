#include <iostream>

using namespace std;

void sort_radix_asc(int* mass, int n)  
{
    if (n < 2) return;

    int min = mass[0];
    int max = mass[0];
    for (int i = 1; i < n; i++)
    {
        if (mass[i] < min) min = mass[i];
        if (mass[i] > max) max = mass[i];
    }
    for (int i = 0; i < n; i++)
        mass[i] -= min;
    max -= min;

    int* tmp = new int[n];

    for (long long exp = 1; max / exp > 0; exp *= 10)
    {
        int count[10] = { 0 };

        for (int i = 0; i < n; i++)
            count[(mass[i] / exp) % 10]++;

        for (int i = 1; i < 10; i++)
            count[i] += count[i - 1];

        for (int i = n - 1; i >= 0; i--)
        {
            int d = (mass[i] / exp) % 10;
            tmp[count[d] - 1] = mass[i];
            count[d]--;
        }

        for (int i = 0; i < n; i++)
            mass[i] = tmp[i];
    }

    delete[] tmp;

    for (int i = 0; i < n; i++)
        mass[i] += min;
}

void sort_radix_desc(int* mass, int n)
{
    if (n < 2) return;

    int min = mass[0];
    int max = mass[0];
    for (int i = 1; i < n; i++)
    {
        if (mass[i] < min) min = mass[i];
        if (mass[i] > max) max = mass[i];
    }

    for (int i = 0; i < n; i++)
        mass[i] -= min;
    max -= min;

    int* tmp = new int[n];

    for (long long exp = 1; max / exp > 0; exp *= 10)
    {
        int count[10] = { 0 };

        for (int i = 0; i < n; i++)
            count[(mass[i] / exp) % 10]++;

        for (int i = 8; i >= 0; i--)
            count[i] += count[i + 1];

        for (int i = n - 1; i >= 0; i--)
        {
            int d = (mass[i] / exp) % 10;
            tmp[count[d] - 1] = mass[i];
            count[d]--;
        }

        for (int i = 0; i < n; i++)
            mass[i] = tmp[i];
    }

    delete[] tmp;

    for (int i = 0; i < n; i++)
        mass[i] += min;
}