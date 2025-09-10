#include <stdio.h>
int main()
{

	int passwd;
	int aux1;
	int aux2;

	printf ("IOLI Crackme Level 0x02\n");
	printf ("Password: ");
	scanf ("%d",&passwd);

	aux1=10*9;
	aux2=123*4;
	aux1=aux1+aux2;
	aux2=aux1*aux1;

	//if (passwd==338724)
	if (passwd==aux2)
	{
		printf ("Password OK :)\n");
	}
	else
	{
		printf("Invalid Password!\n");
	}

	return 0;
}
