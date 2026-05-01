/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_display_file.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nda-roch <nda-roch@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/16 16:12:09 by nda-roch          #+#    #+#             */
/*   Updated: 2026/04/16 18:30:12 by nda-roch         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <fcntl.h>
#include <unistd.h>

int	open_file(char **argv)
{
	int	fd;

	fd = open(argv[1], O_RDONLY);
	if (fd < 0)
	{
		write(2, "Cannot read file.\n", 18);
		return (-1);
	}
	return (fd);
}

void	read_file(int fd, char *buf)
{
	int	read_bytes;

	read_bytes = read(fd, buf, 1024);
	while (read_bytes > 0)
	{
		write(1, buf, read_bytes);
		read_bytes = read(fd, buf, 1024);
	}
	close(fd);
}

int	main(int argc, char **argv)
{
	int		fd;
	char	buf[1024];

	if (argc == 1)
	{
		write(2, "File name missing.\n", 19);
		return (0);
	}
	else if (argc > 2)
	{
		write(2, "Too many arguments.\n", 20);
		return (0);
	}
	fd = open_file(argv);
	if (fd < 0)
	{
		return (0);
	}
	read_file(fd, buf);
	return (0);
}
