/*
NAME : GAYATHRI
BATCH : 26018_338
DESCRIPTION: THE MP3 TAG READER IS A C PROJECT USED TO VIEW AND EDIT MP3 METADATA.
*/


#include "header.h"

int main(int argc, char *argv[])
{
    Operation operation;

    if (argc < 2)   //check if enough arguments are given
    {
        printf("ERROR : Insufficient arguments\n");
        printf("Use -h for help\n");
        return 0;
    }

    operation = check_operation(argv[1]);   //check which operation is selected

    if (operation == HELP)
    {
        show_help();
    }
    else if (operation == VIEW)
    {
        if (argc != 3)
        {
            printf("ERROR : Invalid arguments\n");
            printf("Usage : .\\a.exe -v filename.mp3\n");
            return 0;
        }

        view_file(argv[2]);
    }
    else if (operation == EDIT)
    {
        if (argc != 5)
        {
            printf("ERROR : Invalid arguments\n");
            printf("Usage : .\\a.exe -e -t \"New Title\" song.mp3\n");
            return 0;
        }

        edit_file(argv[2], argv[3], argv[4]);
    }
    else
    {
        printf("ERROR : Invalid option\n");
        printf("Use -h for help\n");
    }

    return 0;
}

Operation check_operation(char *option) //function to identify the operation
{
    if (strcmp(option, "-h") == 0)
        return HELP;

    if (strcmp(option, "-v") == 0)
        return VIEW;

    if (strcmp(option, "-e") == 0)
        return EDIT;

    return INVALID;
}
