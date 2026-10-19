/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_alphabet.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmiloski <lmiloski@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/03 18:51:28 by lmiloski          #+#    #+#             */
/*   Updated: 2026/09/03 19:41:42 by lmiloski         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_print_alphabet(void)
{
	char	n;
	int		count;

	n = 'a';
	count = 0;
	while (count < 26)
	{
		count++;
		write(1, &n, 1);
		n++;
	}
}
