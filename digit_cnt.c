#include <stdio.h>

int main() {
    int c, i, nwhite, nother;
    int ndigit[10];

    nwhite  = nother = 0;
    for (i = 0; i < 10; ++i) {
        ndigit[i] = 0;
    }

    while ((c = getchar()) != EOF) {
        if (c >= '0' && c <= '9') ++ndigit[c - '0'];
        else if (c == ' ' || c == '\t' || c == '\n') ++nwhite;
        else ++nother;
    }

    printf("num. of digits:\n");
    for (i = 0; i < 10; ++i) {
        printf("\t%d:\t%d\n", i, ndigit[i]);
    }

    printf("num. of whitespaces:\n\t%d\n", nwhite);
    printf("num. of other characters:\n\t%d\n", nother);

}