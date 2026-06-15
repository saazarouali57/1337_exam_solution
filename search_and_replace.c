#include<unistd.h>
void search_and_repalace(char *str, char s1 , char s2)
{
	int i = 0;
	while(str[i])
	{
		if(str[i] == s1)
		{
			write(1, &s2, 1);
		}
		else
			write(1, &str[i], 1);
			
		i++;
	}

}
int main(int ac , char **argv)
{
	if(ac == 4)
	{
		search_and_repalace(argv[1] , argv[2][0], argv[3][0]);
		write(1, "\n", 1);
	}
	else
		write(1, "\n",1 );
}
