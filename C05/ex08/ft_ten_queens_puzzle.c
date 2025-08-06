/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ten_queens_puzzle.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abouzkra <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/25 09:21:21 by abouzkra          #+#    #+#             */
/*   Updated: 2025/07/25 10:22:13 by abouzkra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	put_sol(int board[10])
{
	int	i;

	i = 0;
	while (i < 10)
	{
		ft_putchar(board[i] + '0');
		i++;
	}
	ft_putchar('\n');
}

int	is_safe_placement(int board[10], int col, int row)
{
	int	i;

	i = 0;
	while (i < col)
	{
		if (board[i] == row)
			return (0);
		else if (i - board[i] == col - row)
			return (0);
		else if (i + board[i] == col + row)
			return (0);
		i++;
	}
	return (1);
}

int	backtrack(int board[10], int col)
{
	int	sol_count;
	int	row;

	if (col == 10)
	{
		put_sol(board);
		return (1);
	}
	sol_count = 0;
	row = 0;
	while (row < 10)
	{
		if (is_safe_placement(board, col, row))
		{
			board[col] = row;
			sol_count += backtrack(board, col + 1);
		}
		row++;
	}
	return (sol_count);
}

int	ft_ten_queens_puzzle(void)
{
	int	board[10];
	int	i;

	i = 0;
	while (i < 10)
	{
		board[i] = -1;
		i++;
	}
	return (backtrack(board, 0));
}
