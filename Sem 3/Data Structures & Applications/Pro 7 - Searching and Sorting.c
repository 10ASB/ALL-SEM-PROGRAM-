// Pro 7: Linear Search and Bubble Sort
#include <stdio.h>
int main() {
    int a[100], n, i, j, key, found = 0, temp;
    printf("Enter number of elements: "); scanf("%d", &n);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
    printf("Enter search key: "); scanf("%d", &key);
    for (i = 0; i < n; i++) if (a[i] == key) { found = 1; break; }
    if (found) printf("Found at position %d\n", i + 1);
    else printf("Not found\n");
    for (i = 0; i < n - 1; i++)
        for (j = 0; j < n - i - 1; j++)
            if (a[j] > a[j + 1]) { temp = a[j]; a[j] = a[j + 1]; a[j + 1] = temp; }
    printf("Sorted array: ");
    for (i = 0; i < n; i++) printf("%d ", a[i]);
    return 0;
}