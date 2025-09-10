#include <stdio.h>
#include <string.h>
#include <stdlib.h>

void check(char *passwd)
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
		//printf (" [%d]sum: %d\n",i,sum);
		if (sum == 15)
		{
			printf("Password OK!\n");
			exit (0);
		}
	}
	printf ("Password Incorrect!\n");

}

int main()
{

	char passwd[100];

	printf ("IOLI Crackme Level 0x04\n");
	printf ("Password: ");
	scanf ("%s",passwd);

	check(passwd);

	return 0;
}
