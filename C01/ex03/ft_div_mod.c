/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_div_mod.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmiloski <lmiloski@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/05 14:29:10 by lmiloski          #+#    #+#             */
/*   Updated: 2026/09/07 15:10:00 by lmiloski         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_div_mod(int a, int b, int *div, int *mod)
{
	if (b == 0)
		return ;
	*div = a / b;
	*mod = a % b;
}

/*int main(void)
{
    int a = 4;
    int b = 0;
    int div, mod;

    ft_div_mod(a, b, &div, &mod);
    printf("div = %d\n", div);   // 3
    printf("mod = %d\n", mod);   // 2
}*/