/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nda-roch <nda-roch@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/14 13:11:32 by nda-roch          #+#    #+#             */
/*   Updated: 2026/04/14 13:26:15 by nda-roch         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

int	ft_iterative_factorial(int nb)
{
	int	n;
	int	result;

	n = 0;
	result = 1;
	if (nb < 0)
		return (0);
	else
	{
		while (n < nb)
		{
			n++;
			result = result * n;
		}
		return (result);
	}
}

//int	main(void)
//{
//	printf("Result: %d ", ft_iterative_factorial(4));
//	return (0);
//}
