#include <stdio.h>
#include <string.h>
int main()
{

        char passwd[10];

	printf ("IOLI Crackme Level 0x00\n");
        printf ("Password: ");
        scanf ("%s",passwd);

        if (strcmp(passwd,"250382"))
        {
                printf("Invalid Password!\n");
        }
        else
        {
                printf ("Password OK :)\n");
        }

        return 0;
}
