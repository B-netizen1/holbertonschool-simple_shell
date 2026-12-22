#ifndef MAIN_H
#define MAIN_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>

extern char **environ;

char **split_line(char *line);
int run_command(char **args, char *name, unsigned int count);

#endif /* MAIN_H */
