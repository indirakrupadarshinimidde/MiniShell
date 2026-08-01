#include"header.h"
void extract_external_commands(char **external_commands)
{
  int fd = open("ext_cmds.txt",O_RDONLY,0666);
  if(fd == -1 )
  {
       printf(ANSI_COLOR_RED "Error: Failed to open ext_cmds.txt\n" ANSI_COLOR_RESET);
        exit(1);
      
  }
  char cmd[20];
  char ch;
  int i= 0,ret,j=0;
  while((ret = read(fd,&ch,1))!=0)
  {
      if(ch != '\n')
      {
        cmd[i] = ch;
	i++;
      }
      else
      {
	  cmd[i] = '\0';
	  external_commands[j]  = calloc(strlen(cmd),sizeof(char));
       if(external_commands[j] == NULL)
            {
                printf(ANSI_COLOR_RED "Memory allocation failed\n" ANSI_COLOR_RESET);
                exit(1);
            }
	  strcpy(external_commands[j],cmd);
	  j++;
	  i=0;
	  memset(cmd,0,20);
      }
  }
  external_commands[j] = NULL; 
  close(fd);
}

