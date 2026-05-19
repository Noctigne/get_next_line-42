/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: etessoer <etessoer@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 11:29:13 by etessoer          #+#    #+#             */
/*   Updated: 2025/11/24 13:59:00 by etessoer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H
# include <stdlib.h>
# include <unistd.h>
# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 2048
# endif

char	*get_next_line(int fd);
char	*ft_clear_res(char *str);
char	*ft_take_line(char *res);
int		ft_strlen(char *str);
int		ft_as_n(char *str);
char	*ft_strjoin(char *s1, char *s2);
int		ft_get_next_line_loop(int *bytes, char **res, int fd);
void	ft_frrreeeee(char **res, char **buff);

#endif
