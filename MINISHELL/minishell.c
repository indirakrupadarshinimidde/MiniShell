#include "header.h"
char * external_commands[154];
int status=0;
int pid = 0;
char prompt_name[50] = ANSI_COLOR_GREEN "Indhu's_MiniShell:~ " ANSI_COLOR_RESET;
char *builtin[] = {"echo", "printf", "read", "cd", "pwd", "pushd", "popd", "dirs", "let", "eval",
	     	"set", "unset", "export", "declare", "typeset", "readonly", "getopts", "source",
		"exit", "exec", "shopt", "caller", "true", "type", "hash", "bind", "help","fg","bg","jobs", NULL};
char input_string[25];
struct node *head = NULL;
	char path[50];
int main()
{
   //to clear the screen
   system("clear");
   // used to read input from user

   extract_external_commands(external_commands);
   scan_input(prompt_name,input_string); 
    
}



