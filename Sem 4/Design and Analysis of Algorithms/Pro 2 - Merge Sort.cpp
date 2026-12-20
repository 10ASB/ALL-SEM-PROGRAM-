// Pro 2: Merge Sort using Divide and Conquer
#include <iostream>
using namespace std;
void merge(int a[], int l, int m, int r) {
    int temp[100], i = l, j = m + 1, k = 0;
    while (i <= m && j <= r) temp[k++] = (a[i] < a[j]) ? a[i++] : a[j++];
    while (i <= m) temp[k++] = a[i++];
    while (j <= r) temp[k++] = a[j++];
    for (i = l, k = 0; i <= r; i++, k++) a[i] = temp[k];
}
void sortArray(int a[], int l, int r) {
    if (l < r) { int m = (l + r) / 2; sortArray(a, l, m); sortArray(a, m + 1, r); merge(a, l, m, r); }
}
int main() {
    int a[100], n;
    cout << "Enter n: "; cin >> n;
    for (int i = 0; i < n; i++) cin >> a[i];
    sortArray(a, 0, n - 1);
    for (int i = 0; i < n; i++) cout << a[i] << " ";
    return 0;
}