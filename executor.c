#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>
#include "executor.h"

void execute_command(Command *cmd) {
    if (cmd->args[0] == NULL)
        return;

    pid_t pid = fork();

    if (pid == 0) {
        execvp(cmd->args[0], cmd->args);
        perror("exec failed");
        exit(1);
    } else if (pid > 0) {
        waitpid(pid, NULL, 0);
    } else {
        perror("fork failed");
    }
}
