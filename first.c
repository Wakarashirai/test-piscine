#include <unistd.h>

int main (void)
{
	char c = 'a';

	write (1,&c,1);
	
	c = c + 1;
	
	write (1,&c,1);
	
	while (c <= 122)
	{

		write (1,&c,1);
		c = c + 1;
	
	}

	write (1,"\n",1);

	return 0;
}
