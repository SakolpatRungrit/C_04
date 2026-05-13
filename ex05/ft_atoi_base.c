/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi_base.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: srungrit <srungrit@student.42bangkok.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/13 14:51:36 by srungrit          #+#    #+#             */
/*   Updated: 2026/05/13 16:01:43 by srungrit         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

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

int	check_base_case(char *base)
{
	int	base_value;

	base_value = 0;
	while (base[base_value])
	{
		if (base[base_value] == '+' || base[base_value] == '-'
			|| base[base_value] == ' ')
			return (0);
		base_value++;
	}
	if (base_value < 2)
		return (0);
	if (check_double_char(base))
		return (0);
	return (base_value);
}

int	char_pos(char *base, char c)
{
	int	index;

	index = 0;
	while (base[index])
	{
		if (base[index] == c)
			return (index);
		index++;
	}
	return (-1);
}

int	get_sign(char **str)
{
	int	sign;

	sign = 0;
	while (**str == ' ' || **str == '\t' || **str == '\n')
		(*str)++;
	while (**str == '+' || **str == '-')
	{
		if (**str == '-')
			sign++;
		(*str)++;
	}
	return (sign);
}

int	ft_atoi_base(char *str, char *base)
{
	int	base_value;
	int	position;
	int	sign;
	int	result;

	base_value = check_base_case(base);
	if (!base_value)
		return (0);
	sign = get_sign(&str);
	result = 0;
	position = char_pos(base, *str);
	while (position != -1)
	{
		result = result * base_value + position;
		str++;
		position = char_pos(base, *str);
	}
	if (!(sign % 2))
		return (result);
	return (-result);
}
