/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_combn.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abouzkra <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/19 09:30:22 by abouzkra          #+#    #+#             */
/*   Updated: 2025/07/19 12:48:48 by abouzkra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	print_combn(int comb[10], int n)
{
	int	i;

	i = 0;
	while (i < n)
	{
		ft_putchar(comb[i] + '0');
		i++;
	}
	if (comb[0] != 10 - n)
		write(1, ", ", 2);
}

void	generate_next_combn(int comb[10], int index, int n)
{
	int	digit;

	if (index == n)
	{
		print_combn(comb, n);
		return ;
	}
	if (index == 0)
		digit = 0;
	else
		digit = comb[index - 1] + 1;
	while (digit < 10)
	{
		comb[index] = digit;
		generate_next_combn(comb, index + 1, n);
		digit++;
	}
}
