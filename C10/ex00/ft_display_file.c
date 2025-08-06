/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_display_file.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abouzkra <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/28 14:56:43 by abouzkra          #+#    #+#             */
/*   Updated: 2025/07/28 15:18:01 by abouzkra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <fcntl.h>

void	display_file(int fd)
{
	char			buf[1024];
	unsigned int	size;

	size = read(fd, buf, 1024);
	while (size > 0)
	{
		write(1, buf, size);
		size = read(fd, buf, 1024);
	}
}

int	main(int ac, char *av[])
{
	int	fd;

	if (ac == 1)
		write(2, "File name missing.\n", 19);
	else if (ac > 2)
		write(2, "Too many arguments.\n", 20);
	else if (ac == 2)
	{
		fd = open(av[1], O_RDONLY);
		if (fd == -1)
		{
			write(2, "Cannot read file.\n", 18);
			return (0);
		}
		display_file(fd);
	}
	return (0);
}
