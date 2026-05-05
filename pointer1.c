#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, i, z = 0, j, isPnum;
    printf("Enter length of arr : ");
    scanf("%d", &n);

    int *a = (int*) malloc(n * sizeof(int));
    int *b = (int*) malloc(n * sizeof(int));

    for (i = 0; i < n; i++) scanf("%d", &a[i]);

    printf("Mang sau khi nhap la : ");
    for (i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");

    for (i = 0; i < n; i++) {
        int x = a[i];

        if (x < 2) continue;          
        if (x == 2) {                 
            b[z++] = x;
            continue;
        }
        if (x % 2 == 0) continue;      

        isPnum = 1;
        for (j = 3; j <= x / j; j += 2) { 
            if (x % j == 0) {
                isPnum = 0;
                break;
            }
        }
        if (isPnum) b[z++] = x;
    }

    printf("Cac so nguyen to trong mang la : ");
    for (i = 0; i < z; i++) printf("%d ", b[i]);
    printf("\n");

    free(a);
    free(b);
    return 0;
}

