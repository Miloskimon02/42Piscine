/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_reverse_alphabet.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmiloski <lmiloski@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/03 16:35:10 by lmiloski          #+#    #+#             */
/*   Updated: 2026/09/03 17:28:24 by lmiloski         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_print_reverse_alphabet(void)
{
	char	n;
	int		count;

	n = 'z';
	count = 26;
	while (count >= 1)
	{
		count--;
		write(1, &n, 1);
		n--;
	}
}
