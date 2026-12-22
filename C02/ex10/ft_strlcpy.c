/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmiloski <lmiloski@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/13 15:47:11 by lmiloski          #+#    #+#             */
/*   Updated: 2026/09/14 18:23:48 by lmiloski         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

unsigned int	ft_strlcpy(char *dest, char *src, unsigned int size)
{
	unsigned int	i;
	unsigned int	len;

	i = 0;
	len = 0;
	while (src[i] != '\0')
	{
		len++;
		i++;
	}
	if (size > 0)
	{
		i = 0;
		while (i < size - 1 && src[i] != '\0')
		{
			dest[i] = src[i];
			i++;
		}
		if (i < size)
			dest[i] = '\0';
	}
	return (len);
}

// #include <stdio.h>

// int main(void)
// {
// 	char			dest[30];
// 	unsigned int	ret;

// 	ret = ft_strlcpy(dest, "s", sizeof(dest));
// 	printf("dest: %s\n", dest);
// 	printf("ret: %u\n", ret);
// 	return (0);
// }