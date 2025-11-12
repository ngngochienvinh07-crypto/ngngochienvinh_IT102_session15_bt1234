#include <stdio.h>
int daoNguoc(int n) {
    int dao = 0, dau = 1;
    if (n < 0) { dau = -1; n = -n; }
    while (n > 0) {
        dao = dao * 10 + n % 10;
        n /= 10;
    }
    return dao * dau;
}
int main() {
    int so;
    printf("So ban dau: ");
    scanf("%d", &so);
    printf("%d", daoNguoc(so));
    return 0;
}
