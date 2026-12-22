#include "main.h"

/**
 * run_command - forks and executes one command
 * @args: NULL-terminated array, args[0] is the command
 * @name: program name (av[0])
 * @count: line number
 *
 * Return: exit status of the command, or 127 if it was not found
 */
int run_command(char **args, char *name, unsigned int count)
{
	pid_t pid;
	int status;
	char *full_path;

	full_path = find_path(args[0]);
	if (full_path == NULL)
	{
		fprintf(stderr, "%s: %u: %s: not found\n",
			name, count, args[0]);
		return (127);
	}
	pid = fork();
	if (pid == -1)
	{
		perror("fork");
		free(full_path);
		return (1);
	}
	if (pid == 0)
	{
		execve(full_path, args, environ);
		perror(name);
		free(full_path);
		_exit(126);
	}
	free(full_path);
	if (waitpid(pid, &status, 0) == -1)
	{
		perror("waitpid");
		return (1);
	}
	if (WIFEXITED(status))
		return (WEXITSTATUS(status));
	return (1);
}
