#include <stdio.h>

int main() {
    int a, b, c;
    printf("Hay nhap vao so a: ");
    scanf("%d", &a);
    printf("Hay nhap vao so b: ");
    scanf("%d", &b);
    printf("Hay nhap vao so c: ");
    scanf("%d", &c);
    // min luu gia tri nho nhat, mid luu gia tri o giua, max luu cao nhat
    int min, mid, max;
    // a = 10, b = 20, c = 30
    if (a <= b && a <= c) {
        // a dang la so nho nhat
        min = a;
        if (b <= c) {
            mid = b;
            max = c;
        } else {
            mid = c;
            max = b;
        }
    }

    if (b <= a && b <= c) {
        min = b;
        if (a <= c) {
            mid = a;
            max= c;
        } else {
            mid = c;
            max = a;
        }
    }

    if (c <= a && c <= b) {
        min = c;
        if (a <= b) {
            mid = a;
            max = b;
        } else {
            mid = b;
            max = a;
        }
    }

    printf("Day so sap xep tang dan %d - %d -%d",min, mid, max);
    return 0;
}
