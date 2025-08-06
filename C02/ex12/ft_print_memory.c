/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_memory.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abouzkra <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/18 12:03:23 by abouzkra          #+#    #+#             */
/*   Updated: 2025/07/20 12:34:48 by abouzkra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	putchar_hex(unsigned char c)
{
	char	*hex;

	hex = "0123456789abcdef";
	write(1, &hex[c / 16], 1);
	write(1, &hex[c % 16], 1);
}

void	put_addr_hex(unsigned long addr)
{
	char	*hex;
	char	addr_str[16];
	int		i;

	hex = "0123456789abcdef";
	i = 15;
	while (i >= 0)
	{
		addr_str[i] = hex[addr % 16];
		addr /= 16;
		i--;
	}
	write(1, addr_str, 16);
}

void	print_memory_hex(unsigned char *addr, unsigned int remaining_size)
{
	unsigned int	i;

	i = 0;
	while (i < remaining_size)
	{
		putchar_hex(*(addr + i));
		if (i % 2 == 1)
			write(1, " ", 1);
		i++;
	}
	while (i < 16)
	{
		write(1, "  ", 2);
		if (i % 2 == 1)
			write(1, " ", 1);
		i++;
	}
}

void	print_memory(unsigned char *addr, unsigned int remaining_size)
{
	unsigned int	i;

	i = 0;
	while (i < remaining_size)
	{
		if (addr[i] <= 126 && addr[i] >= 32)
			write(1, addr + i, 1);
		else
			write(1, ".", 1);
		i++;
	}
}

void	*ft_print_memory(void *addr, unsigned int size)
{
	unsigned int	remaining_size;
	unsigned int	i;

	i = 0;
	while (i < size)
	{
		if (size - i >= 16)
			remaining_size = 16;
		else
			remaining_size = size - i;
		put_addr_hex((unsigned long)(addr + i));
		write(1, ": ", 2);
		print_memory_hex((unsigned char *)(addr + i), remaining_size);
		print_memory((unsigned char *)(addr + i), remaining_size);
		write(1, "\n", 1);
		i += 16;
	}
	return (addr);
}
