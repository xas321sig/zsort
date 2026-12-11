#include <iostream>
using namespace std;

void gnomeSort_voz(int* a, int n) {
    int i = 0;
    while (i < n) {
        if (i == 0 || a[i - 1] <= a[i])
            i++;
        else {
            int temp = a[i];
            a[i] = a[i - 1];
            a[i - 1] = temp;
            i--;
        }
    }
}

void gnomeSort_yb(int* a, int n) {
    int i = 0;
    while (i < n) {
        if (i == 0 || a[i - 1] >= a[i])
            i++;
        else {
            int temp = a[i];
            a[i] = a[i - 1];
            a[i - 1] = temp;
            i--;
        }
    }
}