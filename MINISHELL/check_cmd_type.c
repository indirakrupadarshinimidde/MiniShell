#include"header.h"

int  check_command_type(char *command)
{
    int i=0;
    while(builtin[i] != NULL)
    {
	if(strcmp(builtin[i],command) == 0)
	{
	    return BUILTIN;
	}
	i++;
    }
    i=0;
    while(external_commands[i] != NULL)
    {
	if(strcmp(external_commands[i],command) == 0)
	{
	    return EXTERNAL; 
	}
	i++;
    }
    return NO_COMMAND;
}
