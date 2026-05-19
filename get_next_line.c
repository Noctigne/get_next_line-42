/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: etessoer <etessoer@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/22 12:10:32 by etessoer          #+#    #+#             */
/*   Updated: 2025/11/24 13:58:52 by etessoer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*get_next_line(int fd)
{
	static char	*res = NULL;
	static int	fdd = 0;
	int			bytes;
	char		*lign;
	char		*old;

	if (!fdd)
		fdd = fd;
	else if (fdd != fd)
		return (NULL);
	bytes = 1;
	if (!ft_get_next_line_loop(&bytes, &res, fd))
		return (NULL);
	lign = ft_take_line(res);
	if (lign[0] == 0 && bytes == 0)
	{
		free(lign);
		free(res);
		res = NULL;
		return (NULL);
	}
	old = res;
	res = ft_clear_res(res);
	free(old);
	return (lign);
}

int	ft_get_next_line_loop(int *bytes, char **res, int fd)
{
	char	*buff;
	char	*old;

	buff = malloc(BUFFER_SIZE + 1);
	if (!buff)
		return (0);
	while (!ft_as_n(*(res)) && *(bytes) != 0)
	{
		*(bytes) = read(fd, buff, BUFFER_SIZE);
		if (*(bytes) < 0)
		{
			ft_frrreeeee(res, &buff);
			return (0);
		}
		buff[*(bytes)] = '\0';
		old = *(res);
		*(res) = ft_strjoin(*(res), buff);
		free(old);
		old = NULL;
	}
	free(buff);
	return (1);
}

void	ft_frrreeeee(char **res, char **buff)
{
	free(*(buff));
	if (*(res))
	{
		free(*(res));
		*(res) = NULL;
	}
}
// #include <fcntl.h>
// #include <stdio.h>
// int	main(void)
// {
// 	int		fd;
// 	char	*test;
// 	char *test2;
// 	fd = open("test.txt", O_RDONLY);
// 	test = get_next_line(fd);
// 	test2 = get_next_line(156185);
// 	while (test)
// 	{
// 		printf("-%s", test);
// 		free(test);
// 		test = get_next_line(fd);
// 	}
// 	close(fd);
// }
