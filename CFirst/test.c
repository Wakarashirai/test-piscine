#include <unistd.h>

void ft_print_digits(void)
{
	char f;
	char s;
	char t;

	f = 48;
	while(f<='7')
	{
		s = f + 1;
		while(s <= '8')
		{
			t = s + 1;
			while(t <= '9')
			{
				write(1, &f, 1);
				write(1, &s, 1);
				write(1, &t, 1);
				if(f != '7')
				{
					write(1, ", ", 2);
				}
				t = t + 1;
			}
			s = s + 1;
		}
		f = f + 1;
	}


}

int main(void)
{
	ft_print_digits();
	return(0);
}
