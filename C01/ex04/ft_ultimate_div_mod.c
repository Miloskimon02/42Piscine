/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_div_mod.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmiloski <lmiloski@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/05 19:30:03 by lmiloski          #+#    #+#             */
/*   Updated: 2026/09/07 14:40:36 by lmiloski         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <unistd.h>

void	ft_ultimate_div_mod(int *a, int *b)
{
	int	temp;

	temp = *a;
	*a = temp / *b;
	*b = temp % *b;
}

/*int	main(void)
{
	int x = 10;
	int y = 3;

	ft_ultimate_div_mod(&x, &y);
	printf("x = %d, y = %d\n", x, y);
	return (0);
}*/
