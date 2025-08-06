/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tail.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abouzkra <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/29 13:05:00 by abouzkra          #+#    #+#             */
/*   Updated: 2025/08/04 18:52:29 by abouzkra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_TAIL_H
# define FT_TAIL_H

# include <fcntl.h>
# include <unistd.h>
# include <stdlib.h>

int		is_space(char c);
int		ft_atoi(char *str);
int		ft_strlen(char *str);
int		is_flag(char *arg);
void	display_tail(char *file, unsigned int bytes);
int		is_valid_number(char *nbr);

#endif 
