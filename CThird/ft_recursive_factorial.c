#include <unistd.h>

int ft_recursive_factorial(int nb)
{
    if (nb < 0)
        return (0);
    if (nb == 0)
        return (1);
    return (nb * ft_recursive_factorial(nb - 1));
}

void ft_putnbr(int n)
{
        char c;
        int div;
        long nb;

        nb = n; // Copy int number to long
        div = 1;
        if (nb < 0)
        {
                write(1, "-", 1);
                nb = -nb; // Now we can make the max negative int to max positive int + 1 (This is the reason why we use long)
        }
        while(nb / div >= 10) // 158/1 = 158
        {
                div = div * 10; // 158/10 = 15 158/100 = 1
        }
        while(div >= 1) // div = 10
        {
                c = (nb / div) % 10 + '0'; // 158/100 = 1 % 10 = 1 + '0' = 1 + 48  = 49
                write(1, &c, 1); // print 49->1

                div = div / 10;
        }
}

int main(void)
{
	int num;

	num = ft_recursive_factorial(5);
	ft_putnbr(num);
	return (0);
}
