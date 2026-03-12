/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: scostant <scostant@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/21 16:26:08 by scostant          #+#    #+#             */
/*   Updated: 2025/06/04 15:15:59 by scostant         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	size_t	i;

	i = 0;
	if (!dest && !src)
		return (NULL);
	if (dest != src)
	{
		while (i < n)
		{
			((unsigned char *)dest)[i] = ((unsigned char *)src)[i];
			i++;
		}
	}
	return (dest);
}

// int main(void)
// {
// 	char s1[7] = "serena";
// 	char s2[] = " ";
// 	ft_memcpy(s2,s1,7);
// 	printf("%s",s2);
// 	return (0);
// }

// int main(void)
// {
// 	char s[] = "serena";
// 	ft_memcpy(s + 2,s,4);
// 	printf("%s",s);
// 	return (0);
// }