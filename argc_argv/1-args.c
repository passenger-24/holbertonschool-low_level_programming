#include <stdio.h>

/**
 * main - prints the number of arguments
 * @argc: number of arguments passed to the program
 * @argv: array of arguments
 *
 * Return: Always 0 (Success)
 */
int main(int argc, char *argv[])
{
        (void)argv;
        printf("%d\n", argc - 1);
        return (0);
}
