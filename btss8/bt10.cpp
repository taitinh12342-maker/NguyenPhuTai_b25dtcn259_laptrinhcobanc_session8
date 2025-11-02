#include <stdio.h>
#include <math.h>
int laSoNguyenTo(int n) {
    if (n < 2)
        return 0;
    for (int i = 2; i <= sqrt(n); i++) {
        if (n % i == 0)
            return 0;
    }
    return 1;
}
int main() {
    int n;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    int a[n];
    printf("Nhap cac phan tu cua mang:\n");
    for (int i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }
    printf("\nCac phan tu la so nguyen to trong mang la:\n");
    int coSoNguyenTo = 0;
    for (int i = 0; i < n; i++) {
        if (laSoNguyenTo(a[i])) {
            printf("%5d", a[i]);
            coSoNguyenTo = 1;
        }
    }
    if (!coSoNguyenTo)
        printf("Khong co so nguyen to nao trong mang.\n");
    return 0;
}

