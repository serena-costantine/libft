/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: scostant <scostant@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/27 09:30:40 by scostant          #+#    #+#             */
/*   Updated: 2025/06/04 15:19:28 by scostant         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_striteri(char *s, void (*f)(unsigned int, char*))
{
	int	i;

	if (!s)
		return ;
	i = 0;
	while (s[i] != '\0')
	{
		(*f)(i, &s[i]);
		i++;
	}
	s[i] = '\0';
}

// void to_uppercase(unsigned int i, char *c)
// {
//     (void)i; 
//     if (*c >= 'a' && *c <= 'z')
//         *c = *c - 'a' + 'A';
// }

// int main(void)
// {
//     char str[] = "hello world";

//     ft_striteri(str, to_uppercase);
//     printf("%s\n", str);  

//     return 0;
// }