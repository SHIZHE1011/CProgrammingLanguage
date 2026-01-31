#include <stdio.h>

#define LOWER 0
#define UPPER 300
#define STEP 20

int main()
{
    /* Either initialize fahr as float,
       or initialize fahr as int and use %3d in printf. */
    float fahr;

    printf("Fahr to celsius conversion table\n");
    printf("Fahr\tcelsius\n");
    for (fahr = UPPER; fahr >= LOWER; fahr = fahr - STEP) {
        printf("%3.0f\t%3.1f\n", fahr, (5.0/9.0)*(fahr-32));
    }
}
