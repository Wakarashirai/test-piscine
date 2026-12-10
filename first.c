#include <unistd.h>

void ft_print_alphabet(char c, char end_character)
{
	
	while (c <= end_character)
	{
		write(1, &c, 1);
		c = c + 1;
	}
	write(1, "\n", 1);
}

int main (void)
{
	char c;
	char end_character; 
	c = 'a';
	end_character = 'z';

	ft_print_alphabet(c, end_character);

	c = 'A';
	end_character = 'Z';
	ft_print_alphabet(c, end_character);

	return (0);
}
