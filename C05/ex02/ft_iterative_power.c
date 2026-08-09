/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gasilva <gasilva@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/09 17:41:33 by gasilva           #+#    #+#             */
/*   Updated: 2026/08/09 18:44:34 by gasilva          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_iterative_power(int nb, int power)
{
	int	b;

	b = nb;
	if (power < 0)
	{
		return (0);
	}
	else if (power == 0)
	{
		return (1);
	}
	while (power > 1)
	{
		b *= nb;
		power--;
	}
	return (b);
}
//#include <stdio.h>
/*
int	main(void)
{
	printf("%d\n", ft_iterative_power(-5, 5));
	printf("%d\n", ft_iterative_power(4, 2));
	printf("%d\n", ft_iterative_power(0, -1));
}*/