/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_do_op.h                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abouzkra <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/05 12:44:05 by abouzkra          #+#    #+#             */
/*   Updated: 2025/08/05 12:44:07 by abouzkra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_DO_OP_H
# define FT_DO_OP_H

# include <unistd.h>

int		add(int x, int y);
int		sub(int x, int y);
int		mul(int x, int y);
int		divi(int x, int y);
int		mod(int x, int y);
int		is_space(char c);
int		ft_atoi(char *str);
void	ft_putchar(char c);
void	ft_putnbr(int nb);
int		is_valid_operator(char op);
void	display_err(char op);
void	do_op(int x, int y, char op);

#endif
