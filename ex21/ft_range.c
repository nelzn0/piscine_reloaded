/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nda-roch <nda-roch@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/15 15:30:58 by nda-roch          #+#    #+#             */
/*   Updated: 2026/04/15 15:31:01 by nda-roch         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
//#include <stdio.h>

int	*ft_range(int min, int max)
{
	int	*tab;
	int	size;
	int	i;

	i = 0;
	size = max - min;
	if (min >= max)
		return (NULL);
	tab = malloc(size * sizeof(int));
	if (tab == NULL)
		return (NULL);
	while (min < max)
	{
		tab[i] = min;
		min++;
		i++;
	}
	return (tab);
}

//int	main(void)
//{
//	int	*array = ft_range(2, 7);
//	int	size = 7 - 2;
//	int	i = 0;
//
//	while (i < size)
//	{
//		printf(" %d ", array[i]);
//		i++;
//	}
//	return (0);
//}
