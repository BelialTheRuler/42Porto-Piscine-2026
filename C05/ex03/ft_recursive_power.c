/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_recursive_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gasilva <gasilva@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/09 17:41:49 by gasilva           #+#    #+#             */
/*   Updated: 2026/08/09 18:44:32 by gasilva          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_recursive_power(int nb, int power)
{
	if (power < 0)
	{
		return (0);
	}
	else if (power == 0)
	{
		return (1);
	}
	else
	{
		return (nb * ft_recursive_power(nb, power - 1));
	}
}
//#include <stdio.h>
/*
int	main(void)
{
	printf("%d\n", ft_recursive_power(-5, 5));
	printf("%d\n", ft_recursive_power(-5, 4));
	printf("%d\n", ft_recursive_power(0, -1));
	printf("%d\n", ft_recursive_power(4, 0));
}*/