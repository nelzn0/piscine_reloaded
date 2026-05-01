/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_recursive_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nda-roch <nda-roch@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/14 13:27:25 by nda-roch          #+#    #+#             */
/*   Updated: 2026/04/14 13:30:52 by nda-roch         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

int	ft_recursive_factorial(int nb)
{
	if (nb == 0 || nb == 1)
		return (1);
	else if (nb > 0)
		return (nb * (ft_recursive_factorial (nb - 1)));
	else
		return (0);
}

//int	main(void)
//{
//	printf("%d \n", ft_recursive_factorial(5));
//	return (0);
//}
