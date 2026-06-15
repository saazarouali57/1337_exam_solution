/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   union.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saad <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/22 15:45:04 by saad              #+#    #+#             */
/*   Updated: 2026/05/22 20:26:21 by saad             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include<unistd.h>
void ft_union(char *s1 , char *s2)
{
	char seen[256] = {0};
	int i = 0; 
	while(s1[i])
	{
		if(!seen[(unsigned char) s1[i]])
		{
			seen[(unsigned char )s1[i]] = 1;
			write(1, &s1[i], 1);
		}
		i++;
	}
	i = 0;
	while(s2[i])
	{
		if(!seen[(unsigned char) s2[i]])
		{
			seen[(unsigned char) s2[i]] = 1;
			write(1, &s2[i], 1);
		}
		i++;
	}
}
int main(int argc , char **argv)
{
	if(argc == 3)
	{
		ft_union(argv[1] , argv[2]);
	}
	write(1, "\n", 1);
}
