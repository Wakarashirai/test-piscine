#include <unistd.h>

void ft_is_negative(int n) // Function for checking the number if this numbers is negative or not
{
	if (n >= 0)
	{
		write(1,"P",1); // If number is more or equal 0 the program print P
	}
	else
	{
		write(1,"N",1); // If number less then 0 print N
	}
}

int main(void)
{
	ft_is_negative(-4);
	return(0);
}
