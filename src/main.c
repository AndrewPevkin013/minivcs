#include <stdio.h>
#include "commands.h"
#include <string.h>

int main(int argc, char* argv[]) {

    if (argc < 2) {
        fprintf(stderr, "minivcs: missing command\n");
        printf("Try 'minivcs help'\n");
        return 1;
    }

    if (argc == 2) {
        if (strcmp(argv[1], "init") == 0) {
            command_init();
        } else if (strcmp(argv[1], "help") == 0) {
            command_help();
        } else if (strcmp(argv[1], "status") == 0) {
            command_status();
        } else {
            fprintf(stderr, "minivcs: unknown command \'%s\'\n", argv[1]);
            return 1;
        }
    } else {
        fprintf(stderr, "Usage: %s <command>\n", argv[0]);
        return 1;
    }

    return 0;
}