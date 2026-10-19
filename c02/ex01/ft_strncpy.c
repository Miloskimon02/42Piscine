/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmiloski <lmiloski@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/07 18:01:34 by lmiloski          #+#    #+#             */
/*   Updated: 2026/09/14 17:52:18 by lmiloski         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strncpy(char *dest, char *src, unsigned int n)
{
	unsigned int	i;

	i = 0;
	while (i < n && src[i] != '\0')
	{
		dest[i] = src[i];
		i++;
	}
	while (i < n)
		dest[i++] = '\0';
	return (dest);
}

// #include <stdio.h>
// int main()
// {
// 	char src[] = "ahahahah";
// 	char dest[99];
// 	int n = 10;

// 	ft_strncpy(dest, src, n);

// 	printf("%s\n", dest);
// }
