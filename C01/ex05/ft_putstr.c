/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmiloski <lmiloski@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/07 10:57:22 by lmiloski          #+#    #+#             */
/*   Updated: 2026/09/07 14:40:01 by lmiloski         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/* #include <unistd.h>*/

void	ft_putstr(char *str)
{
	while (*str != '\0')
	{
		write(1, str, 1);
		str++;
	}
}

/*int	main(void)
{
	ft_putstr("Me chamo Lucas e estou tentando o meu melhor");
	return (0);
}*/