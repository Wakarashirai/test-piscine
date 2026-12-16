#include <unistd.h>

int ft_atoi(char *str)
{
        int i;
        int res;
        int sign;

        i = 0;
        res = 0;
        sign = 1;
        while(str[i] == ' ' || (str[i] >= 9 && str[i] <= 13))
        {
                i++;
        }
        while(str[i] == '-' || str[i] == '+')
        {
                if(str[i] == '-')
                {
                        sign = -sign;
                }
                i++;
        }
        while(str[i] >= '0' && str[i] <= '9')
        {
                res = res * 10 + (str[i] - '0');
                i++;
        }
        return(res * sign);
}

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

int ft_recursive_factorial(int nb)
{
    if (nb < 0)
        return (0);
    if (nb == 0)
        return (1);
    return (nb * ft_recursive_factorial(nb - 1));
}

int main(int argc, char **argv)
{
    int nb;

    if (argc != 2)
        return (0);
    nb = ft_atoi(argv[1]);
    ft_putnbr(ft_recursive_factorial(nb));
    write(1, "\n", 1);
    return (0);
}
