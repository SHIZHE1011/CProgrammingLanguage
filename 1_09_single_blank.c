#include <stdio.h>

#define NONBLANK 'a' /* Arbitrary initial value */

int main() {
    int c, lastc;

    lastc = NONBLANK;

    while ((c = getchar()) != EOF) {
        if (c != ' ') putchar(c);
        else{
            if (lastc != ' ') putchar(c);
            /* If lastc was also blank, do not putchar again */
        }
        lastc = c;
    }
}