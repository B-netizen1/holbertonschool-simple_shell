#include "main.h"

/**
 * count_words - counts the words in a line
 * @line: the line to check
 *
 * Return: number of words separated by spaces, tabs or newlines
 */
static size_t count_words(char *line)
{
	size_t count = 0;
	int in_word = 0;

	while (*line)
	{
		if (*line == ' ' || *line == '\t' || *line == '\n')
			in_word = 0;
		else if (!in_word)
		{
			in_word = 1;
			count++;
		}
		line++;
	}
	return (count);
}

/**
 * split_line - splits a line into an array of words
 * @line: the line to split (it is modified by strtok)
 *
 * Return: NULL-terminated array of words, or NULL on failure
 */
char **split_line(char *line)
{
	char **args;
	char *token;
	size_t i = 0;

	args = malloc(sizeof(char *) * (count_words(line) + 1));
	if (args == NULL)
		return (NULL);
	token = strtok(line, " \t\n");
	while (token != NULL)
	{
		args[i] = token;
		i++;
		token = strtok(NULL, " \t\n");
	}
	args[i] = NULL;
	return (args);
}
