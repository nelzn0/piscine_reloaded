/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nda-roch <nda-roch@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/14 12:52:04 by nda-roch          #+#    #+#             */
/*   Updated: 2026/04/14 12:58:08 by nda-roch         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

void	ft_swap(int *a, int *b)
{
	int	temp;

	temp = *a;
	*a = *b;
	*b = temp;
}

//int	main(void)
//{
//	int a = 3;
//	int b = 5;
//
//	printf("%d \n", a);
//	printf("%d \n", b);
//	ft_swap(&a, &b);
//	printf("%d \n", a);
//	printf("%d \n", b);
//	return (0);
//}
