#include <stdio.h>

int main() {
    int c, nb, nt, nl; /* number of blank, tab, line */

    nb = 0;
    nt = 0;
    nl = 0;

    while ((c = getchar()) != EOF) {
        if (c == ' ') ++nb;
        else if (c == '\t') ++nt;
        else if (c == '\n') ++nl;
    }
    printf("num. of blanks: %d\n", nb);
    printf("num. of tabs: %d\n", nt);
    printf("num. of lines: %d\n", nl);
}