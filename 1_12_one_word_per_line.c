#include <stdio.h>

#define OUT 0
#define IN 1

int main() {
    int c, state, lastc;

    state = OUT;
    while ((c = getchar()) != EOF){
        if (c == ' ' || c == '\n' || c == '\t'){ /* Outside of a word */
            if (state == IN) {
                state = OUT;
                putchar('\n');
            }
            /* If already outside, do nothing */
        } else if (state == OUT) { /* Beginning of a new word */
            state = IN;
            putchar(c);
        } else putchar(c); /* Middle of current word */
    }
}

// #define NONBLANK 'a'
// int main() {
//     int c, state, lastc;

//     lastc = NONBLANK;
//     state = OUT;
//     while ((c = getchar()) != EOF){
//         if (c == ' ' || c == '\n' || c == '\t'){ /* Outside of a word */
//             state = OUT;
//             if (lastc != ' ' && lastc != '\n' && lastc != '\t') /* Merge multiple blanks */
//                 putchar('\n');
//         } else if (state == OUT) { /* Beginning of a new word */
//             state = IN;
//             putchar(c);
//         } else { /* Middle of current word */
//             putchar(c);
//         }
//         lastc = c;
//     }
// }
