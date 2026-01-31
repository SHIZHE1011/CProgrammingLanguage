#include <stdio.h>

#define MAXLEN 20
#define OUT 0
#define IN 1

/* General-sense words. Did not consider punctuations */
int main() {
    int c, state, curlen, i;
    int nlen[MAXLEN];
    
    state = curlen = 0;
    for (i = 0; i < MAXLEN; ++i) {
        nlen[i] = 0; /* nlen[i] records the number of words of length i + 1 */
    }
    
    while ((c = getchar()) != EOF) {
        if (c == ' ' || c == '\t' || c == '\n') {
            /* End of a word (first blank after it). Record length. Reset curlen */
            if (state == IN) {
                state = OUT;
                if (curlen <= MAXLEN) ++nlen[curlen - 1]; /* Simply discard the word */
            }
        }
        else if (state == OUT) {
            /* Start of a word. Reset curlen */
            state = IN;
            curlen = 1;
        }
        else
        ++curlen;
        /* Else, whitespaces */
    }
    
    /* Horizontal histogram */
    for (i = 0; i < MAXLEN; ++i) {
        int j;
        char hist[nlen[i]+1];
        for (j = 0; j < nlen[i]; ++j) {
            hist[j] = 'A';
        }
        hist[nlen[i]] = '\0';
        printf("len. %2d: %2d %s\n", i+1, nlen[i], hist);
    }

    /* Vertical histogram */
    int max_cnt;
    max_cnt = 0;
    for (i = 0; i < MAXLEN; ++i) {
        if (nlen[i] > max_cnt) max_cnt = nlen[i];
    }
    
    int j; /* One row at a time */
    for (j = max_cnt; j > 0; --j) {
        /* Construct a row for level j */
        char level[3 * MAXLEN];
        for (i = 0; i < MAXLEN; ++i) {
            if (nlen[i] >= j) {
                level[3 * i] = 'A';
                level[3 * i + 1] = ' ';
                level[3 * i + 2] = ' ';
            } else {
                level[3 * i] = ' ';
                level[3 * i + 1] = ' ';
                level[3 * i + 2] = ' ';
            }
        }
        level[3 * MAXLEN] = '\0';
        printf("%s\n", level);
    }

    for (i = 0; i < MAXLEN; ++i) {
        printf("%2d ", i + 1);
    }
    printf("\n");
}
