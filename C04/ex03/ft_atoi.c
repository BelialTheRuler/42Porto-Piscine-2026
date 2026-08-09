/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gasilva <gasilva@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/05 21:20:01 by gasilva           #+#    #+#             */
/*   Updated: 2026/08/06 19:53:39 by gasilva          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

int	ft_atoi(char *str)
{
	int	i;
	int	sinal;
	int	conversao;

	i = 0;
	sinal = 1;
	conversao = 0;
	while ((str[i] == 32) || (str[i] >= 9 && str[i] <= 13))
		i++;
	while (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sinal = -1;
		i++;
	}
	while (str[i] >= '0' && str[i] <= '9')
	{
		conversao = (conversao * 10) + (str[i] - '0');
		i++;
	}
	return (conversao * sinal);
}
/*
int	main(void)
{
	printf("%d\n", ft_atoi("---+--+1234ab567"));
}*/