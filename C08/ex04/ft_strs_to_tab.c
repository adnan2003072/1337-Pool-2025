/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strs_to_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abouzkra <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/27 11:37:30 by abouzkra          #+#    #+#             */
/*   Updated: 2025/08/03 11:17:34 by abouzkra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_stock_str.h"
#include <stdlib.h>

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

void	ft_strcpy(char *dest, char *src)
{
	int	i;

	i = 0;
	while (src[i] != '\0')
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
}

struct s_stock_str	*allocate_memory(int ac, char **av)
{
	struct s_stock_str	*arr;
	int					i;

	arr = (struct s_stock_str *)malloc(sizeof(struct s_stock_str) * (ac + 1));
	arr[ac].size = 0;
	arr[ac].str = 0;
	arr[ac].copy = 0;
	i = 0;
	while (i < ac)
	{
		arr[i].copy = (char *)malloc(sizeof(char) * (ft_strlen(av[i]) + 1));
		i++;
	}
	return (arr);
}

struct s_stock_str	*ft_strs_to_tab(int ac, char **av)
{
	struct s_stock_str	*arr;
	int					i;

	arr = allocate_memory(ac, av);
	if (!arr)
		return (NULL);
	i = 0;
	while (i < ac)
	{
		arr[i].size = ft_strlen(av[i]);
		arr[i].str = av[i];
		ft_strcpy(arr[i].copy, av[i]);
		i++;
	}
	return (arr);
}

/*
int	main(int ac, char **av)
{
	struct s_stock_str *arr;

	arr = ft_strs_to_tab(ac, av);
	ft_show_tab(arr);
	return (0);
}
*/
