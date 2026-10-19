/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush01.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: filigome <filigome@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/05 15:56:33 by filigome          #+#    #+#             */
/*   Updated: 2026/09/06 18:58:53 by filigome         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c);

void	printrow(int nrow, char cornerleft, char middle, char cornerright)
{
	int	row;

	row = 1;
	while (row <= nrow)
	{
		if (row == 1)
		{
			ft_putchar(cornerleft);
		}
		else if (row == nrow)
		{
			ft_putchar(cornerright);
		}
		else
		{
			ft_putchar(middle);
		}
		row++;
	}
	ft_putchar('\n');
}

void	rush01(int rowinput, int columninput)
{
	int	column;

	column = 1;
	if (rowinput <= 0 || columninput <= 0)
	{
		write(1, "Numbers inputed must be bigger than 0!", 38);
		return ;
	}
	while (column <= columninput)
	{
		if (column == 1)
		{
			printrow(rowinput, '/', '*', '\\');
		}
		else if (column == columninput)
		{
			printrow(rowinput, '\\', '*', '/');
		}
		else
		{
			printrow(rowinput, '*', ' ', '*');
		}
		column++;
	}
}
