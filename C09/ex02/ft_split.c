/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abouzkra <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/26 20:17:48 by abouzkra          #+#    #+#             */
/*   Updated: 2025/08/05 18:04:35 by abouzkra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	is_separator(char c, char *charset)
{
	int	i;

	i = 0;
	while (charset[i])
	{
		if (c == charset[i])
			return (1);
		i++;
	}
	return (0);
}

int	count_words(char *str, char *charset)
{
	int	count;
	int	i;

	count = 0;
	i = 0;
	while (str[i])
	{
		while (str[i] && is_separator(str[i], charset))
			i++;
		if (str[i] == '\0')
			break ;
		count++;
		while (str[i] && !is_separator(str[i], charset))
			i++;
	}
	return (count);
}

char	**allocate_space(char *str, char *charset)
{
	char	**res;
	int		i;
	int		j;
	int		word_len;
	int		word_count;

	word_count = count_words(str, charset);
	res = (char **)malloc(sizeof(char *) * (word_count + 1));
	res[word_count] = NULL;
	i = 0;
	j = 0;
	while (str[i] && j < word_count)
	{
		while (str[i] && is_separator(str[i], charset))
			i++;
		word_len = 0;
		while (str[i] && !is_separator(str[i], charset))
		{
			word_len++;
			i++;
		}
		res[j] = malloc(sizeof(char) * (word_len + 1));
		j++;
	}
	return (res);
}

char	**ft_split(char *str, char *charset)
{
	char	**res;
	char	**temp;
	int		i;

	res = allocate_space(str, charset);
	if (!res)
		return (0);
	temp = res;
	while (*str && *temp)
	{
		while (*str && is_separator(*str, charset))
			str++;
		i = 0;
		while (*str && !is_separator(*str, charset))
		{
			(*temp)[i] = *str;
			str++;
			i++;
		}
		(*temp)[i] = '\0';
		temp++;
	}
	return (res);
}

#include <stdio.h>

int	main(void)
{
	char	str[] = "Adnan,,chaymae--,--khalid,Othmane----";
	char	**res = ft_split(str, ",-");

	for (int i = 0; i < 5; i++)
		printf("%d: %s\n", i, res[i]);
	return (0);
}
