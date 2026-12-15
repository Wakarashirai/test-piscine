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

int main(void)
{
	int res;
	char *str = "1245hgfd3454";

	res = ft_atoi(str);
	return(0);
}

