#include <iostream>

using namespace std;

void fast_voz(int* mass, int n) 
{
    if (n < 2) return;

    int i = 0;
    int j = n - 1;
    int pivot = mass[n / 2];

    while (i <= j)
    {
        while (mass[i] < pivot) i++;
        while (mass[j] > pivot) j--;

        if (i <= j)
        {
            int t = mass[i];
            mass[i] = mass[j];
            mass[j] = t;
            i++;
            j--;
        }
    }

    fast_voz(mass, j + 1);
    fast_voz(mass + i, n - i);
}

void fast_yb(int* mass, int n)
{
    if (n < 2) return;

    int i = 0;
    int j = n - 1;
    int pivot = mass[n / 2];

    while (i <= j)
    {
        while (mass[i] > pivot) i++;
        while (mass[j] < pivot) j--;

        if (i <= j)
        {
            int t = mass[i];
            mass[i] = mass[j];
            mass[j] = t;
            i++;
            j--;
        }
    }

    fast_yb(mass, j + 1);
    fast_yb(mass + i, n - i);
}