/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: srungrit <srungrit@student.42bangkok.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/13 11:47:13 by srungrit          #+#    #+#             */
/*   Updated: 2026/05/13 16:04:06 by srungrit         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_atoi(char *str)
{
	int	result;
	int	sign;

	result = 0;
	sign = 0;
	while ((*str >= '\t' && *str <= '\n') || *str == ' ')
		str++;
	while (*str == '+' || *str == '-')
	{
		if (*str == '-')
			sign++;
		str++;
	}
	while (*str >= 48 && *str <= 57)
	{
		result *= 10;
		result += *str - '0';
		str++;
	}
	if (!(sign % 2))
		return (result);
	return (-result);
}
