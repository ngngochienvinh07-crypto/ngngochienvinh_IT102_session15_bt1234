#include <stdio.h>

int tongMang(int a[], int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) 
		sum += a[i];
    return sum;
}

int main() {
    int a[] = {11, 22, 36, 44, 55};
    int n = sizeof(a)/sizeof(a[0]);
    printf("Tong: %d", tongMang(a, n));
    return 0;
}
