#include <unistd.h>

void ft_putnbr(int n)
{
	char c;
	int div;
	long nb;

	nb = n;
	div = 1;

	if (nb < 0)
	{
		write(1, "-", 1);
		nb = -nb;
	}


	while(nb / div >= 10)
	{
		div = div * 10;
	}
	
	while(div >= 1)
	{
		c = (nb / div) % 10 + '0';
		write(1, &c, 1);

		div = div / 10;
	}
}

int main(void)
{
	int n ;

	n = -2147483648;

	ft_putnbr(n);
}
