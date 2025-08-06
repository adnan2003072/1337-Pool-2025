/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abouzkra <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/24 09:54:18 by abouzkra          #+#    #+#             */
/*   Updated: 2025/07/30 13:13:26 by abouzkra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

char	*allocate_space(int size, char **strs, char *sep)
{
	int	i;
	int	total;
	int	sep_len;

	i = 0;
	total = 0;
	sep_len = ft_strlen(sep);
	while (i < size - 1)
	{
		total += ft_strlen(strs[i]) + sep_len;
		i++;
	}
	total += ft_strlen(strs[i]);
	return ((char *)malloc(sizeof(char) * total + 1));
}

char	*ft_strcat(char *dest, char *src)
{
	int	dest_len;
	int	i;

	dest_len = ft_strlen(dest);
	i = 0;
	while (src[i])
	{
		dest[dest_len + i] = src[i];
		i++;
	}
	dest[dest_len + i] = '\0';
	return (dest);
}

char	*ft_strjoin(int size, char **strs, char *sep)
{
	int		i;
	char	*res;

	if (size <= 0)
	{
		res = (char *)malloc(1);
		if (!res)
			return (NULL);
		res[0] = '\0';
		return (res);
	}
	res = allocate_space(size, strs, sep);
	if (!res)
		return (NULL);
	res[0] = '\0';
	i = 0;
	while (i < size - 1)
	{
		ft_strcat(res, strs[i]);
		ft_strcat(res, sep);
		i++;
	}
	ft_strcat(res, strs[i]);
	return (res);
}
