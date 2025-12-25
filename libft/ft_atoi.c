/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aaliali <aaliali@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/15 10:24:30 by aaliali           #+#    #+#             */
/*   Updated: 2025/11/05 11:51:16 by aaliali          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include"libft.h"

static int	checkedge(int i, const char *str, int s)
{
	long	r;

	r = 0;
	while (str[i] >= 48 && str[i] <= 57)
	{
		if (r > (LONG_MAX - (str[i] - '0')) / 10)
		{
			if (s == -1)
				return (0);
			return (-1);
		}
		r = r * 10 + (str[i] - '0');
		i++;
	}
	return (r * s);
}

int	ft_atoi(const char *str)
{
	int			s;
	int			i;

	s = 1;
	i = 0;
	while (str[i] == 32 || (str[i] >= 9 && str[i] <= 13))
		i++;
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			s *= -1;
		i++;
	}
	return (checkedge(i, str, s));
}
