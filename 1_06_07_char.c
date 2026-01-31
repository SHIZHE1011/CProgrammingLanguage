#include <stdio.h>

int main() {
    int c;

    // Version 1
    c = getchar();
    while (c != EOF) {
        putchar(c);
        c = getchar();
    }

    // // Version 2
    // while ((c = getchar()) != EOF) putchar(c);

    // // Exercise 1-6: Why 1 gets printed twice each time?
    // while (c = getchar() != EOF) printf("%d\n", c);

    // // Exercise 1-7: Print value of EOF
    // printf("%d\n", EOF);
    
    // printf("%lu\n", sizeof(char));
    // printf("%lu\n", sizeof(int));
    // printf("%lu\n", sizeof(float));
    // printf("%lu\n", sizeof(long));
    // printf("%lu\n", sizeof(double));
}