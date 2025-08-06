/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_hexdump.h                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abouzkra <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/03 15:41:56 by abouzkra          #+#    #+#             */
/*   Updated: 2025/08/06 11:29:54 by abouzkra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_HEXDUMP_H
# define FT_HEXDUMP_H

# include <unistd.h>
# include <stdlib.h>
# include <fcntl.h>

# define HEX "0123456789abcdef"

void			display_bytes_read_hex(unsigned int bytes_read);
void			display_buf_hex(unsigned char *buf,
					unsigned int bytes_read);
void			display_line(unsigned char *buf, unsigned int bytes_read);
void			display_err(char e, char *str);
int				is_printable(char c);
unsigned int	ft_strlen(char *str);
int				ft_strncmp(unsigned char *s1,
					unsigned char *s2, unsigned int n);
void			ft_strncpy(unsigned char *dest,
					unsigned char *src, unsigned int n);
unsigned int	skip_same_lines(int fd,
					unsigned int *bytes_read, unsigned char *buf,
					unsigned char *prev);
void			hexdump(int fd);

#endif
