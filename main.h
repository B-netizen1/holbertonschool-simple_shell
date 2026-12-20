#ifndef MAIN_H
#define MAIN_H

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

extern char **environ;

char **split_line(char *line);

#endif /* MAIN_H */
