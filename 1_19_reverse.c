#include <stdio.h>

#define MAXLINE 1000

int my_getline(char s[], int lim);
void my_reverse(char s[], int len);

int main()
{
    int len; /* Current length */
    char line[MAXLINE]; /* Load current line */

    while ((len = my_getline(line, MAXLINE)) > 0) {
        my_reverse(line, len);
        printf("Reversed: %s", line);
    }
    return 0;
}

/* Load a line into 's' and return its length */
int my_getline(char s[], int lim)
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

/* For now, did not check for max length */
void my_reverse(char s[], int len)
{
    // int c, left, right, temp;

    // left = right = 0;

    // while ((c = s[right]) != '\0') ++right; /* Find length of string */

    // --right; /* 'right' becomes the index of the last non-'\0' char */


    int temp, left, right;

    left = 0;
    right = len - 1;
    if ((temp = s[right])=='\n') --right;

    while (left <= right) {
        temp = s[left];
        s[left] = s[right];
        s[right] = temp;
        ++left;
        --right;
    }
}