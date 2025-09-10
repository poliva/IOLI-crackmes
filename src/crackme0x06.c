#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int dummy(int passwd, char **envp)
{
	int i=0;

	while (envp[i] != NULL)
	{
		if (!strncmp(envp[i++], "LOLO", 3))
		{
			return 1;
		}
	}
	return 0;
}

void parell(char *passwd, char **envp)
{
	unsigned int aux;
	int i;

	sscanf (passwd,"%d",&aux);

	if (dummy (aux, envp)) {

		for (i=0;i<10;i++)
		{
			if ((aux%2) == 0)
			{
				printf("Password OK!\n");
				exit (0);
			}

		}
	}

}

void check(char *passwd, char** envp)
{
	int aux;
	int sum=0;
	int i;
	char c;

	for (i=0;i<strlen(passwd);i++)
	{
		c=passwd[i];
		sscanf(&c,"%d",&aux);
		sum=sum+aux;
		if (sum == 16)
		{
			parell(passwd, envp);
		}
	}
	printf ("Password Incorrect!\n");

}

int main(int argc, char **argv, char** envp)
{

	char passwd[100];

	printf ("IOLI Crackme Level 0x06\n");
	printf ("Password: ");
	scanf ("%s",passwd);

	check(passwd,envp);

	return 0;
}
