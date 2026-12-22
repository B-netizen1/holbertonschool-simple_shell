#include "main.h"

/**
 * main - simple shell
 * @ac: argument count
 * @av: argument vector
 *
 * Return: exit status of the last command executed
 */
int main(int ac, char **av)
{
	char *line = NULL;
	size_t n = 0;
	ssize_t nread;
	unsigned int count = 0;
	char **args;
	int status = 0;

	(void)ac;
	while (1)
	{
		if (isatty(STDIN_FILENO))
		{
			printf("($) ");
			fflush(stdout);
		}
		nread = getline(&line, &n, stdin);
		if (nread == -1)
			break;
		count++;
		args = split_line(line);
		if (args == NULL)
			continue;
		if (args[0] != NULL && strcmp(args[0], "exit") == 0)
		{
			free(args);
			break;
		}
        if (args[0] != NULL && strcmp(args[0], "env") == 0)
		{
			status = print_env();
			free(args);
			continue;
		}
		if (args[0] != NULL)
			status = run_command(args, av[0], count);
		free(args);
	}
	free(line);
	return (status);
}
