/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_display.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abouzkra <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/03 16:05:24 by abouzkra          #+#    #+#             */
/*   Updated: 2025/08/06 11:31:10 by abouzkra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/ft_hexdump.h"

void	display_bytes_read_hex(unsigned int bytes_read)
{
	char	bytes_hex[8];
	int		i;

	i = 7;
	while (i >= 0)
	{
		bytes_hex[i] = HEX[bytes_read % 16];
		bytes_read /= 16;
		i--;
	}
	write(1, bytes_hex, 8);
}

void	display_buf_hex(unsigned char *buf, unsigned int bytes_read)
{
	unsigned int	i;

	i = 0;
	write(1, "  ", 2);
	while (i < bytes_read)
	{
		write(1, &HEX[buf[i] / 16], 1);
		write(1, &HEX[buf[i] % 16], 1);
		write(1, " ", 1);
		if (i == 7)
			write(1, " ", 1);
		i++;
	}
	while (i < 16)
	{
		write(1, "   ", 3);
		if (i == 7)
			write(1, " ", 1);
		i++;
	}
}

void	display_line(unsigned char *buf, unsigned int bytes_read)
{
	unsigned int	i;

	display_buf_hex(buf, bytes_read);
	i = 0;
	write(1, " |", 2);
	while (i < bytes_read)
	{
		if (is_printable(buf[i]))
			write(1, &buf[i], 1);
		else
			write(1, ".", 1);
		i++;
	}
	write(1, "|\n", 2);
}

void	display_err(char e, char *str)
{
	if (e == 'a')
		write(2, "Usage: ./ft_display -C [FILE]\n", 31);
	if (e == 'b')
	{
		write(2, "ft_hexdump: ", 12);
		write(2, str, ft_strlen(str));
		write(2, ": No such file or directory.\n", 29);
	}
}
