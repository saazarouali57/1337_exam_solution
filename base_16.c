/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   base_16.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saad <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/11 01:12:57 by saad              #+#    #+#             */
/*   Updated: 2026/06/11 01:45:30 by saad             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include<unistd.h>
int		ft_atoi(char *str)
{
	unsigned long num = 0;
	int i = 0;
	while(str[i])
	{
		num = num * 10 + (str[i] - '0');
		i++;
	}
	return num;
}
void print_hex(unsigned long nbr)
{
	char *hex = "0123456789ABCDEF";
	if(nbr >= 16)
	{
		print_hex(nbr / 16);
	}
	write(1, &hex[nbr % 16] , 1);
}
int main(int argc , char **argv)
{
	unsigned num ;
	if(argc == 2)
	{
		num = ft_atoi(argv[1]);
		print_hex(num);
	}
	write(1, "\n", 1);
	return 0;
	
}

