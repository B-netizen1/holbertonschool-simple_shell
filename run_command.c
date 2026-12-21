#include "main.h"

/**
 * run_command - forks and executes one command
 * @line: the command (one word)
 * @name: program name (av[0])
 * @count: line number
 *
 * Return: nothing
 */
void run_command(char *line, char *name, unsigned int count)
{
	pid_t pid;
	char *argv[2];

	argv[0] = line;
	argv[1] = NULL;
	pid = fork();
	if (pid == -1)
	{
		perror("fork");
		return;
	}
	if (pid == 0)
	{
		if (execve(line, argv, environ) == -1)
		{
			fprintf(stderr, "%s: %u: %s: not found\n",
				name, count, line);
			_exit(127);
		}
	}
	else
		wait(NULL);
}
