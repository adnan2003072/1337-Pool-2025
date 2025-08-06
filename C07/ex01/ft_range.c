/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abouzkra <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/23 17:29:42 by abouzkra          #+#    #+#             */
/*   Updated: 2025/07/30 09:57:32 by abouzkra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	*ft_range(int min, int max)
{
	int	*res;
	int	i;

	res = (int *)malloc((max - min) * sizeof(int));
	if (min >= max || res == ((void *) 0))
		return (0);
	i = 0;
	while (i < max - min)
	{
		res[i] = i + min;
		i++;
	}
	return (res);
}
