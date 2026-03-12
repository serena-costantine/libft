/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: scostant <scostant@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/27 11:09:12 by scostant          #+#    #+#             */
/*   Updated: 2025/06/04 15:19:38 by scostant         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t		i;
	size_t		j;
	char		*join;

	if (!s1 || !s2)
		return (NULL);
	join = (char *)malloc(sizeof(char) * (ft_strlen(s1) + ft_strlen(s2) + 1));
	if (!join)
		return (NULL);
	i = 0;
	j = 0;
	while (s1[i])
	{
		join[j++] = s1[i];
		i++;
	}
	i = 0;
	while (s2[i])
	{
		join[j++] = s2[i];
		i++;
	}
	join[j] = '\0';
	return (join);
}

// int main(void)
// {
// 	char s1[] = "serena";
// 	char s2[] = "worlddd";
// 	char *res = ft_strjoin(s1,s2);
// 	printf("%s",res);
// 	return (0);
// }