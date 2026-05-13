/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: srungrit <srungrit@student.42bangkok.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/13 12:19:48 by srungrit          #+#    #+#             */
/*   Updated: 2026/05/13 14:29:38 by srungrit         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

int	check_double_char(char *symbols)
{
	int	index;
	int	loop_index;

	index = 0;
	while (symbols[index])
	{
		loop_index = index + 1;
		while (symbols[loop_index])
		{
			if (symbols[index] == symbols[loop_index])
				return (1);
			loop_index++;
		}
		index++;
	}
	return (0);
}

void	write_nbr(int nbr, int baseValue, char *symbols)
{
	long	num_long;

	num_long = nbr;
	if (num_long < 0)
	{
		num_long = -num_long;
		ft_putchar('-');
	}
	if (num_long >= baseValue)
		write_nbr(num_long / baseValue, baseValue, symbols);
	ft_putchar(symbols[num_long % baseValue]);
}

void	ft_putnbr_base(int nbr, char *base)
{
	int	basevalue;

	basevalue = 0;
	while (base[basevalue])
	{
		if (base[basevalue] == '+' || base[basevalue] == '-')
			return ;
		basevalue++;
	}
	if (basevalue < 2)
		return ;
	if (check_double_char(base))
		return ;
	write_nbr(nbr, basevalue, base);
}
