
#include"header.h"
char *get_command(char *input_string)
{
   int len = strlen(input_string);
   char * command = calloc(len,sizeof(char));
   if(command == NULL)
   {
      printf(ANSI_COLOR_RED "Memory allocation failed\n" ANSI_COLOR_RESET);
       return 0;
   }
   int i=0;
   while(input_string[i] != ' ' && input_string[i] != '\0')
   {
       command[i] = input_string[i];
       i++;
   }
    command[i] = '\0';   
   return command;
}

