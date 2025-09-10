#include <stdio.h>
#include <string.h>

void shift(char *string)
{
	char aux[100];
	int i;

	for (i=0;i<strlen(string);i++)
	{
		aux[i]=string[i]-3;
	}
	aux[i]='\0';

	printf("%s\n",aux);
}

void test(int value1, int value2)
{
	//if (passwd==338724)
	if (value1!=value2)
	{
		shift("Lqydolg#Sdvvzrug$");
	}
	else
	{
		shift("Sdvvzrug#RN$$$#=,");
	}

}

int main()
{

	int passwd;
	int aux1;
	int aux2;

	printf ("IOLI Crackme Level 0x03\n");
	printf ("Password: ");
	scanf ("%d",&passwd);

	aux1=10*9;
	aux2=123*4;
	aux1=aux1+aux2;
	aux2=aux1*aux1;

	test(passwd,aux2);

	return 0;
}
