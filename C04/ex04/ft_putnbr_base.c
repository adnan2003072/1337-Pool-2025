/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abouzkra <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/20 18:05:22 by abouzkra          #+#    #+#             */
/*   Updated: 2025/07/22 18:47:49 by abouzkra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

int	is_duplicated(char c, char *base)
{
	int	i;

	i = 0;
	while (base[i])
	{
		if (c == base[i])
			return (0);
		i++;
	}
	return (1);
}

int	is_valid_base(char *base, int base_len)
{
	int	i;

	if (base_len < 2)
		return (0);
	i = 0;
	while (base[i])
	{
		if (is_duplicated(base[i], base)
			|| base[i] == '+' || base[i] == '-')
			return (0);
		i++;
	}
	return (1);
}

void	put_int_min_base(unsigned int nbr, char *base, unsigned int base_len)
{
	if (nbr >= base_len)
		put_int_min_base(nbr / base_len, base, base_len);
	write(1, base + nbr % base_len, 1);
}

void	ft_putnbr_base(int nbr, char *base)
{
	int	base_len;

	base_len = ft_strlen(base);
	if (!is_valid_base(base, base_len))
		return ;
	if (nbr == -2147483648)
	{
		write(1, "-", 1);
		put_int_min_base(-2147483648, base, base_len);
		return ;
	}
	if (nbr < 0)
	{
		write(1, "-", 1);
		nbr *= -1;
	}
	if (nbr >= base_len)
		ft_putnbr_base(nbr / base_len, base);
	write(1, base + nbr % base_len, 1);
}
