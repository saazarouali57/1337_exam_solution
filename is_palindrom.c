/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   is_palindrom.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saad <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/09 16:00:05 by saad              #+#    #+#             */
/*   Updated: 2026/06/10 01:20:01 by saad             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include<unistd.h>
int		ft_len(char *str)
{
	int i = 0;
	while(str[i])
		i++;
	return i;
}
int check(char *str)
{
	int  len = ft_len(str) - 1;
	int i = 0;
	while(i < len)
	{
		if(str[i] != str[len])
		{
			return 0;
		}
		i++;
		len--;
	}
	return 1;
}
void ft_putstr(char *str)
{
	int i = 0;
	while(str[i])
	{
		write(1, &str[i], 1);
		i++;
	}
}
int main(int argc , char **argv)
{
	if(argc != 2)
	{
		write(1, "\n", 1);
		return 0;
	}
	else
	{
		if(check(argv[1]))
			ft_putstr(argv[1]);

		write(1, "\n", 1);
	}
}
