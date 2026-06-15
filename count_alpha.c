/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   count_alpha.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saad <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/04 11:27:32 by saad              #+#    #+#             */
/*   Updated: 2026/06/10 16:15:58 by saad             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include<stdio.h>
#include<unistd.h>
void ft_putnbr(int nb)
{
	char c ;
	if(nb > 9)
	{
		ft_putnbr(nb / 10);
	}
	c = nb % 10 + '0';
	write(1, &c, 1);
}
void	count_alpha(char *str)
{
	int count ;
	int i = 0;
	while(str[i])
	{
		if(str[i] >= 'A' && str[i] <= 'Z')
			str[i] += 32;

		i++;
	}
	i = 0;
	while(str[i])
	{
		
	}
}
int main(int ac , char **av)
{
	if(ac == 2)
		count_alpha(av[1]);
		write(1, "\n", 1);
}
