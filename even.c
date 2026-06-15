/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   even.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saad <saad@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/11 17:28:28 by saad              #+#    #+#             */
/*   Updated: 2026/01/11 18:37:01 by saad             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include<unistd.h>
void 	ft_putchar(char c)
{
	write(1, &c, 1);
}
void	ft_putnbr(int nb)
{
	if(nb >= 10)
	ft_putnbr(nb / 10 );
	ft_putchar((nb % 10) + '0');
}
int main()
{
    int i = 0;
    while(i <= 10)
    {
        if(i % 2 == 0)
            ft_putnbr(i);

//        ft_putchar(' ');
	i++;
    }
}
