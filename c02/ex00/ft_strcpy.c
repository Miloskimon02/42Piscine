/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmiloski <lmiloski@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/07 17:31:30 by lmiloski          #+#    #+#             */
/*   Updated: 2026/09/14 18:25:21 by lmiloski         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strcpy(char *dest, char *src)
{
	int	start;

	start = 0;
	while (src[start] != '\0')
	{
		dest[start] = src[start];
		start++;
	}
	dest[start] = '\0';
	return (dest);
}

// #include <stdio.h>
// int main(void)
// {
//     char dest[1];
// 	char src[] = "ola, me chamo lucas";

//     ft_strcpy(dest, src );
//     printf("%s\n", dest);

//     return (0);
// }
