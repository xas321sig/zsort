#include <iostream>
using namespace std;

void Bubble_voz(int* arr, int n)
{
   for (int i = 0; i < n - 1; i++)
   {
      bool swapped = false;
      for (int j = 0; j < n - i - 1; j++) {
          if (arr[j] > arr[j + 1]) {    
               int temp = arr[j];
               arr[j] = arr[j + 1];
               arr[j + 1] = temp;
               swapped = true;
                }
            }
            if (!swapped) {
                break;
            }
        }
}

void Bubble_yb(int* arr, int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        bool swapped = false;
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] < arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swapped = true;
            }
        }
        if (!swapped) {
            break;
        }
    }
}