#include "main.h"

/**
 * _getenv - gets the value of an environment variable
 * @name: name of the variable
 *
 * Return: pointer to the value inside environ, or NULL if not found
 */
char *_getenv(const char *name)
{
	size_t len = strlen(name);
	int i;

	for (i = 0; environ[i] != NULL; i++)
	{
		if (strncmp(environ[i], name, len) == 0 && environ[i][len] == '=')
			return (environ[i] + len + 1);
	}
	return (NULL);
}

/**
 * build_path - joins a directory and a command into a full path
 * @dir: start of the directory name
 * @dir_len: length of the directory name (0 means current directory)
 * @cmd: the command name
 *
 * Return: newly allocated full path, or NULL on failure
 */
static char *build_path(const char *dir, size_t dir_len, const char *cmd)
{
	char *full;

	if (dir_len == 0)
	{
		dir = ".";
		dir_len = 1;
	}
	full = malloc(dir_len + strlen(cmd) + 2);
	if (full == NULL)
		return (NULL);
	memcpy(full, dir, dir_len);
	full[dir_len] = '/';
	strcpy(full + dir_len + 1, cmd);
	return (full);
}

/**
 * find_path - finds the full path of a command
 * @cmd: the command typed by the user
 *
 * Return: newly allocated full path, or NULL if not found
 */
char *find_path(char *cmd)
{
	char *path, *full, *end;

	if (strchr(cmd, '/') != NULL)
	{
		if (access(cmd, X_OK) == 0)
			return (strdup(cmd));
		return (NULL);
	}
	path = _getenv("PATH");
	if (path == NULL || *path == '\0')
		return (NULL);
	while (1)
	{
		end = strchr(path, ':');
		if (end == NULL)
			end = path + strlen(path);
		full = build_path(path, end - path, cmd);
		if (full != NULL && access(full, X_OK) == 0)
			return (full);
		free(full);
		if (*end == '\0')
			break;
		path = end + 1;
	}
	return (NULL);
}
