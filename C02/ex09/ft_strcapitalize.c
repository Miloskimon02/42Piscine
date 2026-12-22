/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmiloski <lmiloski@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/13 13:14:58 by lmiloski          #+#    #+#             */
/*   Updated: 2026/09/14 18:24:35 by lmiloski         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strcapitalize(char *str)
{
	int	i;
	int	w;

	i = 0;
	w = 1;
	while (str[i] != '\0')
	{
		if (str[i] >= 'A' && str[i] <= 'Z')
			str[i] = str[i] + 32;
		if (w == 1 && (str[i] >= 'a' && str[i] <= 'z'))
			str[i] = str[i] - 32;
		if ((str[i] >= 'a' && str[i] <= 'z')
			|| (str[i] >= 'A' && str[i] <= 'Z')
			|| (str[i] >= '0' && str[i] <= '9'))
			w = 0;
		else
			w = 1;
		i++;
	}
	return (str);
}

// #include <stdio.h>
// int main()
// {
// 	char str[99] = "ola, tudo bem? 42palavras quarenta-e-duas; cinquenta+e+um";
// 	printf("%s", ft_strcapitalize(str));
// }
