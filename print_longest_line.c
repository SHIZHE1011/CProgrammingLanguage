#include <stdio.h>
#define MAXLINE 1000 /* Maximum allowed length */

/* Declare helper functions */
int my_getline(char line[], int maxline);
void my_copy(char to[], char from[]);

int main()
{
    int len; /* Current length */
    int max; /* Max length up to now */
    char line[MAXLINE]; /* Load current line */
    char longest[MAXLINE]; /* Longest line up to now */

    max = 0;
    while ((len = my_getline(line, MAXLINE)) > 0)
        if (len > max) {
            max = len;
            my_copy(longest, line); 
        }
    
        if (max > 0) {
            printf("Max length: %d\n", max);
            printf("Longest line: %s", longest);
        }
    return 0;
}

/* Load a line into 's' and return its length */
int my_getline(char s[], int lim) /* Argument names can be different from declaration */
{
    int c, i;
    for (i=0; i < lim-1 && (c=getchar()) != EOF && c!='\n'; ++i)
        s[i] = c;
    if (c == '\n') {
        s[i] = c;
        ++i;
    }
    s[i] = '\0'; /* Must have */
    return i;
}

/* Copy from 'from' to 'to'. Assume 'to' is long enough */
void my_copy(char to[], char from[])
{
    int i;
    
    i = 0;
    while ((to[i] = from[i]) != '\0') ++i;
}