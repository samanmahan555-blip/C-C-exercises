// produce the given shape

#include <stdio.h>

void initials();
void checkboardPattern();
void main(void)
{
    puts("*********          ***            *             *");
    puts("*       *        *     *         ***           * *");
    puts("*       *       *       *       *****         *   *");
    puts("*       *       *       *         *          *     *");
    puts("*       *       *       *         *           *   *");
    puts("*       *        *     *          *            * *");
    puts("*********          ***            *             *");
    initials();
    checkboardPattern();
}

void initials(void)
{
    puts("          SSSS           ");
    puts("         S    S");
    puts("        S       S");
    puts("        S       S");
    puts("        S     SSS");
    puts("         S");
    puts("          S");
    puts("            S");
    puts("              S");
    puts("         S    S");
    puts("         S    S");
    puts("          SSSS  ");
}

void checkboardPattern(void)
{
    printf("* * * * * * * *\n");
    printf(" * * * * * * * \n");
    printf("* * * * * * * * \n \n \n \n");



    printf("* * * * * * * * *\n * * * * * * * * \n* * * * * * * * * *");
}