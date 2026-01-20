#include <stdio.h>

int main()
{
	char *temp = "CybeR";

	int i = 0;

	temp[3]='r';

	for (i =0 ; i < 5 ; i++ )
		printf("%c\n", temp[i]);

	return 0;

}
