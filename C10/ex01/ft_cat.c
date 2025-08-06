/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_cat.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abouzkra <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/29 10:48:18 by abouzkra          #+#    #+#             */
/*   Updated: 2025/07/29 11:43:41 by abouzkra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdlib.h>
#include <fcntl.h>

void	display_file(int fd)
{
	char			buf[29000];
	unsigned int	size;

	size = read(fd, buf, 29000);
	while (size > 0)
	{
		write(1, buf, size);
		size = read(fd, buf, 29000);
	}
}

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

int	main(int ac, char *av[])
{
	int	fd;
	int	i;

	if (ac < 2)
		display_file(0);
	else
	{
		i = 1;
		fd = open(av[i], O_RDONLY);
		while (i < ac)
		{
			fd = open(av[i], O_RDONLY);
			if (fd == -1)
			{
				write(2, "ft_cat: ", 8);
				write(2, av[i], ft_strlen(av[i]));
				write(2, ": No such file or directory\n", 28);
			}
			else
				display_file(fd);
			i++;
		}
	}
	return (0);
}
