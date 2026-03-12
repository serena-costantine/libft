/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: scostant <scostant@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/21 15:49:38 by scostant          #+#    #+#             */
/*   Updated: 2025/06/04 15:16:08 by scostant         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	size_t				i;
	unsigned char		*dst;
	const unsigned char	*sorc;

	dst = (unsigned char *)dest;
	sorc = (const unsigned char *)src;
	if (!dest && !src)
		return (NULL);
	if (dst > sorc)
	{
		i = n;
		while (i-- > 0)
			dst[i] = sorc[i];
	}
	else
	{
		i = 0;
		while (i < n)
		{
			dst[i] = sorc[i];
			i++;
		}
	}
	return (dest);
}

// int main(void)
// {
// 	char s[] = "serena";
// 	ft_memmove(s + 2,s,3);
// 	printf("%s",s);
// 	return (0);
// }