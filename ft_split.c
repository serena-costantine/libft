/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: scostant <scostant@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/27 12:23:35 by scostant          #+#    #+#             */
/*   Updated: 2025/06/04 15:19:02 by scostant         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	char_is_separator(char c, char sep)
{
	return (c == sep || c == '\0');
}

int	count_words(char *str, char sep)
{
	int	i;
	int	words;

	i = 0;
	words = 0;
	while (str[i] != '\0')
	{
		if (!char_is_separator(str[i], sep)
			&& char_is_separator(str[i + 1], sep))
			words++;
		i++;
	}
	return (words);
}

void	write_word(char *dest, char *from, char sep)
{
	int	i;

	i = 0;
	while (!char_is_separator(from[i], sep))
	{
		dest[i] = from[i];
		i++;
	}
	dest[i] = '\0';
}

void	write_split(char **split, char *str, char sep)
{
	int	i;
	int	j;
	int	word;

	word = 0;
	i = 0;
	while (str[i] != '\0')
	{
		if (char_is_separator(str[i], sep))
			i++;
		else
		{
			j = 0;
			while (!char_is_separator(str[i + j], sep))
				j++;
			split[word] = (char *)malloc(sizeof(char) * (j + 1));
			if (!split[word])
				return ;
			write_word(split[word], str + i, sep);
			i += j;
			word++;
		}
	}
}

char	**ft_split(char const *s, char c)
{
	char	**res;
	int		words;

	if (!s)
		return (NULL);
	words = count_words((char *)s, c);
	res = (char **)malloc(sizeof(char *) * (words + 1));
	if (!res)
		return (NULL);
	res[words] = 0;
	write_split(res, (char *)s, c);
	return (res);
}

// int main(void)
// {
//     char **words = ft_split("Hello world from ChatGPT", ' ');
//     int i = 0;

//     while (words && words[i] != NULL)
//     {
//         printf("word[%d]: %s\n", i, words[i]);
//         free(words[i]);
//         i++;
//     }
//     free(words);
//     return 0;
// }