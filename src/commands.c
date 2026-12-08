#include "commands.h"
#include <stdio.h>

void command_init() {
    printf("Initializing repository...\n");
}

void command_help() {
    printf("minivcs - a tiny version control system\n"
                "\tUsage:\n"
                    "\tminivcs <command>\n"
                "\tCommands:\n"
                    "\t\tinit      Create a new repository\n"
                    "\t\tstatus    Show repository status\n"
                    "\t\thelp      Show this help\n");
}

void command_status() {
    printf("Checking repository status...\n");
}