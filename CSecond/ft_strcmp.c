#include <unistd.h>

int ft_strcmp(char *str1, char *str2)
{
	int i;

	i = 0;
	while (str1[i] != '\0' ||  str2[i] != '\0')
	{

		if(str1[i] != str2[i])
		{
			return(str1[i] - str2[i]);
		}
		i++;
	}
	return(0);
}

int main(void)
{
	char *str1 = "Hello!";
	char *str2 = "Good!!";
	
	ft_strcmp(str1,str2);
	return(0);
}




