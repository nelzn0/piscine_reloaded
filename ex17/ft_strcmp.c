/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nda-roch <nda-roch@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/14 14:28:35 by nda-roch          #+#    #+#             */
/*   Updated: 2026/04/14 14:36:59 by nda-roch         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>
//#include <string.h>

int	ft_strcmp(char *s1, char *s2)
{
	while (*s1 != '\0' && *s1 == *s2)
	{
		s1++;
		s2++;
	}
	return (*s1 - *s2);
}

//int	main(void)
//{
//	char s1[10] = "Hello";
//	char s2[10] = "Helloa";
//
//	printf(" %d \n ", ft_strcmp(s1, s2));
//	return (0);
//}
