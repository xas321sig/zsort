void heapify_voz(int* a, int n, int i) {
    int big = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;
    if (left < n && a[left] > a[big]) big = left;
    if (right < n && a[right] > a[big]) big = right;
    if (big != i) {
        int t = a[i];
        a[i] = a[big];
        a[big] = t;
        heapify_voz (a, n, big);
    }
}
void heapSort_voz (int* a, int n)
{
      for (int i = n / 2 - 1; i >= 0; i--) {
        heapify_voz(a, n, i);
     }
        for (int last = n - 1; last > 0; last--) {
            int t = a[0];
            a[0] = a[last];
            a[last] = t;
            heapify_voz(a, last, 0);
        }
    }

void heapify_yb(int* a, int n, int i) {
    int big = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;
    if (left < n && a[left] > a[big]) big = left;
    if (right < n && a[right] > a[big]) big = right;
    if (big != i) {
        int t = a[i];
        a[i] = a[big];
        a[big] = t;
        heapify_yb(a, n, big);
    }
}
void heapSort_yb(int* a, int n)
{
    for (int i = n / 2 - 1; i >= 0; i--) {
        heapify_yb(a, n, i);
    }
    for (int last = n - 1; last > 0; last--) {
        int t = a[0];
        a[0] = a[last];
        a[last] = t;
        heapify_yb(a, last, 0);
    }
}