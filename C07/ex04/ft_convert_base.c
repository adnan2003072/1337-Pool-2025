/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_convert_base.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abouzkra <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/25 11:25:11 by abouzkra          #+#    #+#             */
/*   Updated: 2025/07/31 09:54:00 by abouzkra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <unistd.h>

int	ft_strlen(char *str);
int	is_valid_base(char *base, int base_len);
int	skip_spaces(char *str);
int	digit_is_in_base(char digit, char *base);
int	ft_atoi_base(char *str, char *base);

int	memory_needed(long nbr, int base_len)
{
	int	i;

	i = 0;
	if (nbr <= 0)
		i++;
	while (nbr != 0)
	{
		nbr /= base_len;
		i++;
	}
	return (i);
}

char	*ft_putnbr_base(long nbr, char *base)
{
	int		base_len;
	int		res_len;
	char	*res;
	int		is_negative;

	base_len = ft_strlen(base);
	res_len = memory_needed(nbr, base_len);
	is_negative = 0;
	res = malloc(sizeof(char) * (res_len + 1));
	if (!res)
		return (NULL);
	res[res_len] = '\0';
	if (nbr < 0)
	{
		is_negative = 1;
		nbr = -nbr;
		res[0] = '-';
	}
	while (res_len-- > is_negative)
	{
		res[res_len] = base[nbr % base_len];
		nbr /= base_len;
	}
	return (res);
}

char	*ft_convert_base(char *nbr, char *base_from, char *base_to)
{
	long	nbr_dec;
	char	*res;

	if (!is_valid_base(base_from, ft_strlen(base_from))
		|| !is_valid_base(base_to, ft_strlen(base_to)))
		return (NULL);
	nbr_dec = ft_atoi_base(nbr, base_from);
	if (nbr_dec == 0)
	{
		res = (char *)malloc(2);
		if (!res)
			return (NULL);
		res[0] = base_to[0];
		res[1] = '\0';
		return (res);
	}
	res = ft_putnbr_base(nbr_dec, base_to);
	return (res);
}
