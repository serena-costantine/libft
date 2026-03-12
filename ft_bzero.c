/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: scostant <scostant@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/21 16:00:46 by scostant          #+#    #+#             */
/*   Updated: 2025/06/04 15:13:16 by scostant         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *s, size_t n)
{
	size_t			i;
	unsigned char	*tem;

	i = 0;
	tem = (unsigned char *)s;
	while (i < n)
	{
		tem[i] = '\0';
		i++;
	}
}

// int main(void)
// {
// 	char s[7] = "serena";
// 	ft_bzero(s,3);
// 	printf("%s", s);
// 	return (0);
// }