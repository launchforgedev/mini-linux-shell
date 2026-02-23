#include <string.h>
#include "parser.h"

Command parse_command(char *line) {
    Command cmd;
    int i = 0;

    cmd.args[i] = strtok(line, " ");
    while (cmd.args[i] != NULL && i < MAX_ARGS - 1) {
        i++;
        cmd.args[i] = strtok(NULL, " ");
    }
    cmd.args[i] = NULL;

    return cmd;
}
