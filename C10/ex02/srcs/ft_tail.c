/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tail.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abouzkra <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/29 11:54:49 by abouzkra          #+#    #+#             */
/*   Updated: 2025/08/06 09:58:20 by abouzkra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/ft_tail.h"

void	display_err(char c, char *str)
{
	if (c == 'a')
	{
		write(2, "Usage: ./ft_tail -c N [FILE]\n", 29);
		return ;
	}
	else if (c == 'b')
	{
		write(2, "ft_tail: cannot open \'", 22);
		write(2, str, ft_strlen(str));
		write(2, "\' for reading: No such file or directory\n", 41);
		return ;
	}
	else if (c == 'c')
	{
		write(2, "ft_tail: invalid number of bytes: \'", 35);
		write(2, str, ft_strlen(str));
		write(2, "\'\n", 2);
		return ;
	}
}

long	seek_end(char *file)
{
	int		fd;
	char	buf[4096];
	long	end;	
	long	read_bytes;

	fd = open(file, O_RDONLY);
	if (fd == -1)
		return (-1);
	end = 0;
	read_bytes = read(fd, buf, 4096);
	while (read_bytes > 0)
	{
		end += read_bytes;
		read_bytes = read(fd, buf, 4096);
	}
	close(fd);
	return (end);
}

void	display_tail(char *file, unsigned int bytes)
{
	int		fd;
	char	*buf;
	long	i;
	long	start;
	long	read_bytes;

	start = seek_end(file);
	if (start == -1)
	{
		display_err('b', file);
		return ;
	}
	start -= bytes;
	fd = open(file, O_RDONLY);
	buf = (char *)malloc(bytes);
	i = 0;
	while (i < start)
	{
		read(fd, buf, 1);
		i++;
	}
	read_bytes = read(fd, buf, bytes);
	write(1, buf, bytes);
	close(fd);
}

int	main(int ac, char *av[])
{
	if (ac != 4 || av[1][0] != '-' || av[1][1] != 'c')
	{
		display_err('a', NULL);
		return (1);
	}
	else if (ac == 4 && !is_valid_number(av[2]))
	{
		display_err('c', av[2]);
		return (1);
	}
	else
	{	
		if (seek_end(av[3]) == -1)
			display_err('c', av[3]);
		else
			display_tail(av[3], ft_atoi(av[2]));
	}
	return (0);
}
