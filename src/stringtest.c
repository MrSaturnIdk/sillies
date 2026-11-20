/** Will the compiler find the random null terminators? */

#include <stddef.h>
#include <stdio.h>

int main(void) {
    char nterm[] = {'B', 'u', 'r', 'g', 'e', 'r'};
    unsigned long amount = 0UL;
    int i = 0;

    for (i = 0; nterm[i]; ++i) {
        putchar(nterm[i]);
        ++amount;
    }
    printf("\nAmount of times to find '\\0': %lu\n", amount);

    return 0; /** If it works at all */
}
