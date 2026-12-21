#include "main.h"

/**
 * main - simple shell 0.1
 * @ac: argument count
 * @av: argument vector
 *
 * Return: Always 0.
 */
int main(int ac, char **av)
{
	char *line = NULL;
	size_t n = 0;
	ssize_t nread;
	unsigned int count = 0;

	(void)ac;
	while (1)
	{
		if (isatty(STDIN_FILENO))
			printf("($) ");
		nread = getline(&line, &n, stdin);
		if (nread == -1)
			break;
		count++;
		if (line[nread - 1] == '\n')
			line[nread - 1] = '\0';
		if (line[0] == '\0')
			continue;
		run_command(line, av[0], count);
	}
	free(line);
	return (0);
}
