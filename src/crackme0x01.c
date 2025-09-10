#include <stdio.h>
int main()
{

        int passwd;

	printf ("IOLI Crackme Level 0x01\n");
        printf ("Password: ");
        scanf ("%d",&passwd);

        if (passwd!=5274)
        {
                printf("Invalid Password!\n");
        }
        else
        {
                printf ("Password OK :)\n");
        }

        return 0;
}
