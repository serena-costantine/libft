/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: scostant <scostant@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/27 10:05:42 by scostant          #+#    #+#             */
/*   Updated: 2025/06/04 15:20:13 by scostant         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strmapi(const char *s, char (*f)(unsigned int, char))
{
	char	*res;
	size_t	len;
	size_t	i;

	if (!s || !f)
		return (NULL);
	i = 0;
	len = ft_strlen(s);
	res = (char *)malloc(len + 1);
	if (!res)
		return (NULL);
	while (i < len)
	{
		res[i] = f(i, s[i]);
		i++;
	}
	res[i] = '\0';
	return (res);
}

// char to_upper(unsigned int i, char c)
// {
//     (void)i;
//     if (c >= 'a' && c <= 'z')
//         return c - 'a' + 'A';
//     return c;
// }

// int main(void)
// {
//     char *original = "Hello World!";
//     char *result = ft_strmapi(original, to_upper);

//     if (result)
//     {
//         printf("Original: %s\n", original);
//         printf("Uppercase: %s\n", result);
//         free(result);
//     }
//     else
//         printf("Memory allocation failed\n");

//     return 0;
// }