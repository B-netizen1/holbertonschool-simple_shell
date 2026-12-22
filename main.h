#ifndef MAIN_H
#define MAIN_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>

extern char **environ;

int print_env(void);
char **split_line(char *line);
int run_command(char **args, char *name, unsigned int count);
char *_getenv(const char *name);
char *find_path(char *cmd);

#endif /* MAIN_H */
