/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_program_name.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmiloski <lmiloski@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/21 13:27:49 by lmiloski          #+#    #+#             */
/*   Updated: 2026/09/22 17:16:52 by lmiloski         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	main(int argc, char *argv[])
{
	int	i;

	if (argc < 1)
		return (1);
	i = 0;
	while (argv[0][i] != '\0')
	{
		write (1, argv[0][i], 1);
		i++;
	}
	write (1, "\n", 1);
	return (0);
}
