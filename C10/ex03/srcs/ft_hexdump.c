/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_hexdump.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abouzkra <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/01 09:31:02 by abouzkra          #+#    #+#             */
/*   Updated: 2025/08/06 10:46:34 by abouzkra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/ft_hexdump.h"

unsigned int	skip_same_lines(int fd, unsigned int *bytes_read,
		unsigned char *buf, unsigned char *prev)
{
	unsigned int	total;

	total = 0;
	if (ft_strncmp(buf, prev, 16) == 0)
	{
		write(1, "*\n", 2);
		total += *bytes_read;
		ft_strncpy(prev, buf, 16);
		*bytes_read = read(fd, buf, 16);
		while (ft_strncmp(buf, prev, 16) == 0)
		{
			total += *bytes_read;
			ft_strncpy(prev, buf, 16);
			*bytes_read = read(fd, buf, 16);
			continue ;
		}
	}
	return (total);
}

void	hexdump(int fd)
{
	unsigned char	*buf;
	unsigned char	*prev;
	unsigned int	bytes_read;
	unsigned int	total;

	total = 0;
	buf = (unsigned char *)malloc(sizeof(unsigned char) * 17);
	prev = (unsigned char *)malloc(sizeof(unsigned char) * 17);
	bytes_read = read(fd, buf, 16);
	buf[16] = '\0';
	prev[16] = '\0';
	while (bytes_read > 0)
	{
		total += skip_same_lines(fd, &bytes_read, buf, prev);
		display_bytes_read_hex(total);
		display_line(buf, bytes_read);
		total += bytes_read;
		ft_strncpy(prev, buf, 16);
		bytes_read = read(fd, buf, 16);
	}
	if (bytes_read == 0)
		display_bytes_read_hex(total);
}

int	main(int ac, char *av[])
{
	int	fd;

	if (ac <= 2 || ac > 3 || av[1][0] != '-' || av[1][1] != 'C')
	{
		display_err('a', NULL);
		return (1);
	}
	if (ac == 3 && av[1][0] == '-' && av[1][1] == 'C')
	{
		fd = open(av[2], O_RDONLY);
		if (fd == -1)
		{
			display_err('b', av[2]);
			return (1);
		}
		hexdump(fd);
		write(1, "\n", 1);
		close(fd);
	}
	return (0);
}
