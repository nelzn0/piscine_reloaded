/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_div_mod.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nda-roch <nda-roch@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/14 13:00:00 by nda-roch          #+#    #+#             */
/*   Updated: 2026/04/14 13:06:37 by nda-roch         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

void	ft_div_mod(int a, int b, int *div, int *mod)
{
	*div = a / b;
	*mod = a % b;
}

//int	main(void)
//{
//	int a = 5;
//	int b = 2;
//	int mod;
//	int div;
//
//	ft_div_mod(a, b, &div, &mod);
//	printf("%d \n", div);
//	printf("%d \n", mod);
//	return (0);
//}
