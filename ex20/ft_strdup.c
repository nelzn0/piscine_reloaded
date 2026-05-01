/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nda-roch <nda-roch@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/15 15:30:00 by nda-roch          #+#    #+#             */
/*   Updated: 2026/04/15 15:34:45 by nda-roch         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>
#include <stdlib.h>

char	*ft_strdup(char *src)
{
	int		src_size;
	char	*dest;
	int		i;

	src_size = 0;
	i = 0;
	while (src[src_size])
		src_size++;
	dest = malloc(src_size + 1);
	if (dest == NULL)
		return (NULL);
	while (src[i])
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
	return (dest);
}

//int	main(void)
//{
//	char	*s = "sigma";
//
//	printf("%s \n", ft_strdup(s));
//	return (0);
//}
