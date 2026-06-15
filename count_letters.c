/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   count_letters.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saad <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/10 23:54:10 by saad              #+#    #+#             */
/*   Updated: 2026/06/11 00:07:26 by saad             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include<unistd.h>
void ft_putnbr(int nb)
{
	char c;
	if(nb > 9)
	{
		ft_putnbr(nb / 10);
	}
	c = nb % 10 + 48;
	write(1, &c, 1);
}
void count_letters(char *str)
{
	int count = 0;
	int i = 0;
	while(str[i])
	{
		if((str[i] >= 'a' && str[i] <= 'z') || (str[i] >= 'A' && str[i] <= 'Z'))
			count++;

		i++;
	}
	if( i == 0)
	{
		write(1, "\n", 1);
		return;
	}
	ft_putnbr(count);
	write(1, "\n", 1);
}
int main(int argc , char **argv)
{
	if(argc != 2)
	{
		write(1, "\n", 1);
		return 0;
	}
	else
		count_letters(argv[1]);
}

