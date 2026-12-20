// Pro 1: Binary Search using Divide and Conquer
#include <iostream>
using namespace std;
int main() {
    int a[100], n, key, low = 0, high, mid, pos = -1;
    cout << "Enter number of sorted elements: "; cin >> n;
    for (int i = 0; i < n; i++) cin >> a[i];
    cout << "Enter key: "; cin >> key;
    high = n - 1;
    while (low <= high) {
        mid = low + (high - low) / 2;
        if (a[mid] == key) { pos = mid; break; }
        if (a[mid] < key) low = mid + 1;
        else high = mid - 1;
    }
    if (pos == -1) cout << "Not found";
    else cout << "Found at position " << pos + 1;
    return 0;
}