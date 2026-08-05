/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gasilva <gasilva@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/05 19:53:47 by gasilva           #+#    #+#             */
/*   Updated: 2026/08/05 19:54:32 by gasilva          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

char	*ft_strstr(char *str, char *to_find)
{
	int	i;
	int	c;

	i = 0;
	if (to_find[0] == '\0')
	{
		return (str);
	}
	while (str[i])
	{
		c = 0;
		while ((str[i + c]) && (str[i + c] == to_find[c]))
		{
			if (to_find[c + 1] == '\0')
			{
				return (&str[i]);
			}
			c++;
		}
		i++;
	}
	return (0);
}
/*
int	main(void)
{
	char	s1[] = "Hello 42 School";
	char	s2[] = "42";

	printf("%s\n", ft_strstr(s1, s2));
	return (0);
}*/