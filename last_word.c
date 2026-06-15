/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   last_word.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saad <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/22 16:57:51 by saad              #+#    #+#             */
/*   Updated: 2026/05/22 17:26:14 by saad             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include<unistd.h>
void	last_word(char *str)
{
	int i = 0;
	while(str[i])
	{
		i++;
	}
	i--;
	while(i >= 0 && (str[i] == ' ' || str[i] == '\t'))
	{
		i--;
	}
	while(i >= 0 && str[i] != ' ' &&  str[i] != '\t')
	{	
		i--;
	}
		
	i++;
	while(str[i]  && str[i] != ' ' && str[i] != '\t')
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
		last_word(argv[1]);
		write(1, "\n" , 1);
	}
}
