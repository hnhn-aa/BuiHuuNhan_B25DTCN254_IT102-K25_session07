#include <stdio.h>
#include <math.h>

int main() {
    int a, b, i, n;

    printf("Nhap vao so a: ");
    scanf("%d", &a);
    printf("Nhap vao so b: ");
    scanf("%d", &b);

    if (a > b) {
        int temp = a;
        a = b;
        b = temp;
    }

    printf("Cac so nguyen to trong khoang [%d, %d] la:\n", a, b);

    for (n = a; n <= b; n++) {
        if (n < 2) continue; 
        int flag = 0; 
        for (i = 2; i <= sqrt(n); i++) {
            if (n % i == 0) {
                flag = 1; 
                break;
            }
        }

        if (flag == 0)
            printf("%d ", n);
    }

    printf("\n");
    return 0;
}

