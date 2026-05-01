/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nda-roch <nda-roch@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/14 13:50:02 by nda-roch          #+#    #+#             */
/*   Updated: 2026/04/14 13:58:44 by nda-roch         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <unistd.h>

void	ft_putchar(char c);

//void	ft_putchar(char c)
//{
//	write(1, &c, 1);
//}

void	ft_putstr(char *str)
{
	while (*str)
		ft_putchar(*str++);
}

//int	main(void)
//{
//	ft_putstr("Hello");
//	return (0);
//}
