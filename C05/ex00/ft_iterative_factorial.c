/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmiloski <lmiloski@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/17 18:00:25 by lmiloski          #+#    #+#             */
/*   Updated: 2026/09/17 18:55:10 by lmiloski         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_iterative_factorial(int nb)
{
	int	n;
	int	result;

	if (nb == 0)
		return (1);
	if (nb < 0)
		return (0);
	result = 1;
	n = nb;
	while (n > 0)
	{
		result = result * n;
		n--;
	}
	return (result);
}

// #include <stdio.h>

// int main(void)
// {
//     int nb = 31;
//     printf("factorial of: %d\n", nb);
//     printf("result: %d\n", ft_iterative_factorial(nb));
//     return (0);
// }