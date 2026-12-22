/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmiloski <lmiloski@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/05 14:17:02 by lmiloski          #+#    #+#             */
/*   Updated: 2026/09/07 15:08:48 by lmiloski         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*#include <stdio.h>*/

void	ft_swap(int *a, int *b)
{
	int	temp;

	temp = *a;
	*a = *b;
	*b = temp;
}

/*int main(void)
{
    int x = 5, y = 10;

    printf("antes: x = %d, y = %d\n", x, y);
    ft_swap(&x, &y);
    printf("depois: x = %d, y = %d\n", x, y);

    return 0;
}*/