#include<unistd.h>
void intervall_spaces(char *str)
{
	int i = 0;
	while(str[i])
	{
		write(1, &str[i], 1);
		if(str[i + 1])
		{
			write(1, "   ", 1);
		}
		i++;
	}
}
int main(int ac , char **argv)
{
	if(ac == 2)
	{
		intervall_spaces(argv[1]);
	}
	write(1, "\n", 1);
}
