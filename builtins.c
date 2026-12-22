#include "main.h"

/**
 * print_env - prints the current environment
 *
 * Return: Always 0.
 */
int print_env(void)
{
	int i;

	for (i = 0; environ[i] != NULL; i++)
		printf("%s\n", environ[i]);
	return (0);
}
