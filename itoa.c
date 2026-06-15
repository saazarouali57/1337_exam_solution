/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   itoa.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saad <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/26 02:45:32 by saad              #+#    #+#             */
/*   Updated: 2026/05/26 03:34:07 by saad             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include<stdlib.h>
#include<stdio.h>
int nbr_len(int nb)
{
	long num = nb;
	int count = 0;
	if(num == 0)
	{
		return 1;
	}
	if(num < 0)
	{
		count++;
		num = -num;
	}
	while(num > 0)
	{
		num /= 10;
		count++;
	}
	return count;
}
char *ft_itoa(int nb)
{
	int len = nbr_len(nb);
	char *str = malloc(len + 1);
	long num = nb;
	if(!str)
	{
		return NULL;
	}
	if(num == 0)
	{
		str[0] = '0';
		str[1] = '\0';
		return str;
	}
	if(num < 0)
	{
		str[0] = '-';
		num = -num;
	}
	int i = len - 1;
	while(num > 0)
	{
		str[i] = num % 10 + '0';
		num /= 10;
	
		i--;
	}
	str[len] = '\0';
	return str;
}
int main()
{
	int nb = 42;
	char *str = ft_itoa(nb);
	printf("%s\n", str);
}
