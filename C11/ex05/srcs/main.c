/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abouzkra <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/05 10:48:13 by abouzkra          #+#    #+#             */
/*   Updated: 2025/08/05 12:45:14 by abouzkra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/ft_do_op.h"

int	is_valid_operator(char op)
{
	if (op == '+' || op == '-' || op == '*'
		|| op == '/' || op == '%')
		return (1);
	return (0);
}

void	display_err(char op)
{
	if (op == '/')
		write(2, "Stop : division by zero\n", 24);
	if (op == '%')
		write(2, "Stop : modulo by zero\n", 21);
}

void	do_op(int x, int y, char op)
{
	int		(*ops[5])(int, int);
	char	*symbols;
	int		i;

	ops[0] = add;
	ops[1] = sub;
	ops[2] = mul;
	ops[3] = divi;
	ops[4] = mod;
	symbols = "+-*/%";
	i = 0;
	while (i < 5)
	{
		if (op == symbols[i])
		{
			ft_putnbr(ops[i](x, y));
			write(1, "\n", 1);
			return ;
		}
		i++;
	}
}

int	main(int ac, char *av[])
{
	int		x;
	int		y;
	char	op;

	if (ac != 4)
		return (1);
	x = ft_atoi(av[1]);
	y = ft_atoi(av[3]);
	op = av[2][0];
	if (!is_valid_operator(op))
	{
		write(1, "0\n", 2);
		return (0);
	}
	if ((op == '/' || op == '%') && y == 0)
	{
		display_err(op);
		return (1);
	}
	do_op(x, y, op);
	return (0);
}
