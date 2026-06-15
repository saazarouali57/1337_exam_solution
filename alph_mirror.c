/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   alph_mirror.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saad <saad@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/10 13:36:20 by saad              #+#    #+#             */
/*   Updated: 2026/06/15 16:29:19 by saad             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include<unistd.h>
void alpha_mirror(char *str)
{
	int i = 0;
	while(str[i])
	{
		if(str[i] >= 'a' && str[i] <= 'z')
			str[i] = 'z' - (str[i] - 'a');
		if(str[i] >= 'A' &&str[i] <= 'Z')
			str[i] = 'Z' - (str[i] - 'A');
		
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
		alpha_mirror(argv[1]);
		write(1, "\n", 1);
	}

}
