#include <unistd.h>

void ft_print_alphabet(char c,char endCharacter)
{
	
	while (c <= endCharacter)
	{
		write(1,&c,1);
		c = c + 1;
	}
	write(1,"\n",1);
}

int main (void)
{
	char c, endCharacter; 
	c = 'a';
	endCharacter = 'z';

	ft_print_alphabet(c,endCharacter);

	c = 'A';
	endCharacter = 'Z';
	ft_print_alphabet(c,endCharacter);

	return 0;
}
