#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <direct.h>

int main()
{

    // variable for user commands
    char command[100];
    char path[100];
    char cmd[100];
    int is_running = 1;
    char cwd[260];

    // shell interface
    printf("=====================================================================\n");
    printf("   _____ _    _ __  __ ___ _____   ____  _   _ _____ _     _     \n");
    printf("  / ____| |  | |  \\/  |_ _|_   _| / ___|| | | | ____| |   | |    \n");
    printf(" | (___ | |  | | \\  / || |  | |   \\___ \\| |_| |  _| | |   | |    \n");
    printf("  \\___ \\| |  | | |\\/| || |  | |    ___) |  _  | |___| |___| |___ \n");
    printf("  ____) | |__| | |  | || | _| |_  |____/|_| |_|_____|_____|_____|\n");

    printf("Type 'help' to see available commands.\n");

    // while loop for repeation
    while (is_running)
    {
        printf("Sumit>> ");

        fgets(command, sizeof(command), stdin);
        command[strcspn(command, "\n")] = '\0';
        sscanf(command, "%s %s", cmd, path);

        if (strcmp(cmd, "help") == 0) // check is user type help command
        {
            printf("\n");
            printf("Available Commands\n");
            printf("-------------------\n");

            printf("help     ");
            printf("Show all commands\n");

            printf("clear     ");
            printf("Clear the screen\n");

            printf("version     ");
            printf("Show shell version\n");

            printf("pwd     ");
            printf("Show current directory\n");

            printf("cd     ");
            printf("Change directory\n");

            printf("exit     ");
            printf("Exit the shell\n");
            printf("\n");
        }
        else if (strcmp(cmd, "clear") == 0 || strcmp(cmd, "cls") == 0) // check is user type clear command
        {
            system("cls");
        }
        else if (strcmp(cmd, "version") == 0)
        {
            printf("SUMIT SHELL V0.1\n");
            printf("\n");
        }
        else if (strcmp(cmd, "pwd") == 0)
        {
            _getcwd(cwd, sizeof(cwd));
            printf("Current Directory: %s\n", cwd);
            printf("\n");
        }
        else if (strcmp(cmd, "exit") == 0)
        {
            is_running = 0;
        }
        else if (strcmp(cmd, "cd") == 0)
        {
            if (_chdir(path) == 0)
            {
                printf("Directory changed.\n");
            }
            else
            {
                printf("Directory not found.\n");
            }
        }
        else
        {
            printf("Wrong command\n");
        }
    }

    return 0;
}