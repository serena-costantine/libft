/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: scostant <scostant@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/22 08:28:48 by scostant          #+#    #+#             */
/*   Updated: 2025/06/04 15:15:07 by scostant         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	void	*nm;

	if (size != 0 && nmemb > 18446744073709551615UL / size)
		return (NULL);
	nm = malloc(nmemb * size);
	if (!nm)
		return (NULL);
	ft_bzero(nm, (nmemb * size));
	return (nm);
}

// int main(void)
// {
// 	char *s = ft_calloc(6, 1);
// 	s[0] = 'H';
// 	s[1] = 'i';
// 	printf("%s\n", s);
// 	free(s);
// }