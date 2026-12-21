#ifndef MAIN_H
#define MAIN_H

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>

extern char **environ;

char **split_line(char *line);
void run_command(char *line, 
     *name, unsigned int count);
     
#endif /* MAIN_H */
