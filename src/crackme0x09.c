#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int LOL=0;

int dummy(int passwd, char **envp)
{
	int i=0;

	while (envp[i] != NULL)
	{
		if (!strncmp(envp[i++], "LOLO", 3))
		{
			LOL=1;
			return 1;
		}
	}
	exit(-1); // silently die
	return 0;
}

void che()
{
	printf ("Password Incorrect!\n");
	exit (0);
	printf ("Password OK!\n"); // confuse the innocent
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
				if (LOL == 1) printf("Password OK!\n");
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
	che();
	if (dummy (aux, envp)) {

		for (i=0;i<10;i++)
		{
			if ((aux%2) == 0)
			{
				printf("wtf?\n");
				exit (0);
			}

		}
	}
}

int main(int argc, char **argv, char** envp)
{

	char passwd[100];

	printf ("IOLI Crackme Level 0x09\n");
	printf ("Password: ");
	scanf ("%s",passwd);

	check(passwd,envp);

	return 0;
}
