#include <stdio.h>
#include <string.h>
#define POOL 1000

void inputNames(char pool[], size_t poolSize, int n) {
    size_t off = 0; 

    for (int i = 0; i < n; i++) {
        printf("Nhap Ten Hoc Sinh %d: ", i + 1);

        if (off + 1 >= poolSize) {
            puts("\n[!] Het bo nho pool.");
            break;
        }

        if (!fgets(pool + off, poolSize - off, stdin)) {
            pool[off] = '\0'; 
            break;
        }

        size_t len = strcspn(pool + off, "\r\n");
        pool[off + len] = '\0';

        off += len + 1; 
    }

    if (off < poolSize) pool[off] = '\0';
}

void printNames(const char pool[], int n) {
    const char *p = pool;
    for (int i = 0; i < n && *p; i++) {
        printf("HS %d: %s\n", i + 1, p);
        p += strlen(p) + 1; 
    }
}

int main(void) {
    int n = 3;               
    char pool[POOL] = {0};     
    inputNames(pool, sizeof pool, n);
    printNames(pool, n);
    return 0;
}
