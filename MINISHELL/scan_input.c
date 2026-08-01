#include"header.h"
void scan_input(char *prompt_name,char *input_string)
{
   // anniii signals ni regeister cheyali
   signal(SIGINT,signal_handler);
   signal(SIGTSTP,signal_handler);
   signal(SIGCHLD,signal_handler);
    while(1)
    { 
      	printf("%s%s$",prompt_name, getcwd(path,sizeof(path)));
		scanf("%[^\n]",input_string);
		getchar();
	if(strncmp(input_string,"PS1=",4)==0)
	{
	    if(input_string[4] != ' ')
		strcpy(prompt_name,input_string+4);
	    else
		printf(ANSI_COLOR_RED "Command not found\n" ANSI_COLOR_RESET);
	}
	else
	{
           char * command = get_command(input_string);
           int ret = check_command_type(command);
	   if(ret == BUILTIN)
	   {
              execute_internal_commands(input_string);
	   }
	   else if(ret == EXTERNAL)
	   {
	        pid = fork();
	       if(pid ==0)
	       {
		 signal(SIGINT,SIG_DFL);
         	 signal(SIGTSTP,SIG_DFL);
                 execute_external_commands(input_string);
	       }
	       else
	       {
		   waitpid(pid,&status,WUNTRACED);
		   if(WIFSTOPPED(status))
                   {
                        insert_first(&head);
                   }
		   pid = 0;
	       }
	   }
	   else
           printf(ANSI_COLOR_RED "Command not found\n" ANSI_COLOR_RESET);
	}
	memset(input_string,0,25);
    }
}

