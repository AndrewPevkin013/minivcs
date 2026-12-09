#include "commands.h"
#include <stdio.h>

void command_init(void) {
    printf("Initializing repository...\n");
}

void command_help(void) {
    printf("minivcs - a tiny version control system\n"
                "\tUsage:\n"
                    "\tminivcs <command>\n"
                "\tCommands:\n"
                    "\t\tinit      Create a new repository\n"
                    "\t\tstatus    Show repository status\n"
                    "\t\thelp      Show this help\n");
}

void command_status(void) {
    printf("Checking repository status...\n");
}