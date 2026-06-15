/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   first_last_char.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saad <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/11 00:12:59 by saad              #+#    #+#             */
/*   Updated: 2026/06/11 00:24:28 by saad             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include<unistd.h>
void first_last_char(char *str)
{
	int i = 0;
	while(str[i])
	{
		i++;
	}
	if(i == 0)
	{
		write(1, "\n" , 1);
		return;
	}
	write(1, &str[0], 1);
	write(1, &str[i - 1], 1);
	write(1, "\n", 1);
}
int main(int argc, char **argv)
{
	if(argc != 2)
	{
		write(1, "\n", 1);
		return 0;
	}
	else
		first_last_char(argv[1]);
	return 0;

}
