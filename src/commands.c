#include "include/commands.h"

void command_init() {
    pritnf("Init");
}

void command_help() {
    pritnf("""minivcs - a tiny version control system

                Usage:
                    minivcs <command>

                Commands:
                    init      Create a new repository
                    status    Show repository status
                    help      Show this help""");
}

void command_status() {
    pritnf("Status");
}