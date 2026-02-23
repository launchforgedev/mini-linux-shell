#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "parser.h"
#include "executor.h"
#include "builtins.h"

#define MAX_LINE 1024

int main() {
    char line[MAX_LINE];

    while (1) {
        printf("minishell> ");
        fflush(stdout);

        if (fgets(line, MAX_LINE, stdin) == NULL) {
            break;
        }

        line[strcspn(line, "\n")] = 0;

        if (strlen(line) == 0)
            continue;

        Command cmd = parse_command(line);

        if (handle_builtin(&cmd))
            continue;

        execute_command(&cmd);
    }

    return 0;
}
