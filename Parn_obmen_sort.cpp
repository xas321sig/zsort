#include <iostream>
using namespace std;



void Parnobmen_ybiv(int* arr, int n)
{
    bool isSorted = false;

    while (!isSorted)
    {
        isSorted = true;
        for (int i = 1; i <= n - 2; i += 2)
        {
            if (arr[i] < arr[i + 1])
            {
                int temp = arr[i];
                arr[i] = arr[i + 1];
                arr[i + 1] = temp;
                isSorted = false;
            }
        }

        for (int i = 0; i <= n - 2; i += 2)
        {
            if (arr[i] < arr[i + 1])
            {
                int temp = arr[i];
                arr[i] = arr[i + 1];
                arr[i + 1] = temp;
                isSorted = false;
            }
        }
    }
}

void Parnobmen_voz(int* arr, int n)
{
    bool isSorted = false;

    while (!isSorted)
    {
        isSorted = true;
        for (int i = 1; i <= n - 2; i += 2)
        {
            if (arr[i] > arr[i + 1])
            {
                int temp = arr[i];
                arr[i] = arr[i + 1];
                arr[i + 1] = temp;
                isSorted = false;
            }
        }

        for (int i = 0; i <= n - 2; i += 2)
        {
            if (arr[i] > arr[i + 1])
            {
                int temp = arr[i];
                arr[i] = arr[i + 1];
                arr[i + 1] = temp;
                isSorted = false;
            }
        }
    }
}