/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mduvey <mduvey@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/22 14:30:55 by mduvey            #+#    #+#             */
/*   Updated: 2024/10/22 14:30:55 by mduvey           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_ispace(char c)
{
	if (c == 32 || c == 9 || c == 10 || c == 11 || c == 13 || c == 12)
		return (1);
	else
		return (0);
}

int	ft_atoi(const char *nptr)
{
	int	i;
	int	sign;
	int	number;

	i = 0;
	sign = 1;
	number = 0;
	while (ft_ispace(nptr[i]))
		i++;
	if (nptr[i] == '-' || nptr[i] == '+')
	{
		if (nptr[i] == '-')
			sign = -1;
		i++;
	}
	while (nptr[i] >= '0' && nptr[i] <= '9')
	{
		number = number * 10 + (nptr[i] - 48);
		i++;
	}
	return (number * sign);
}

static int	get_base_index(const char c, const char *base)
{
	int			i;

	i = 0;
	while (base[i])
	{
		if (base[i] == c)
			return (i);
		i++;
	}
	return (-1);
}

uint64_t	ft_atoi_base64(const char *nptr, const char *base)
{
	int	i;
	int	sign;
	uint64_t	number;
	int	base_index = 0;

	i = 0;
	sign = 1;
	number = 0;
	while (ft_ispace(nptr[i]))
		i++;
	if (nptr[i] == '-' || nptr[i] == '+')
	{
		if (nptr[i] == '-')
			sign = -1;
		i++;
	}
	while (nptr[i] && base_index != -1)
	{
		base_index = get_base_index(nptr[i], base);
		if (base_index == -1)
			break ;
		number = number * (uint64_t)ft_strlen(base) + (uint64_t)base_index;
		i++;
	}
	return (number * (uint64_t)sign);
}


