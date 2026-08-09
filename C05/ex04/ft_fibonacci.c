/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_fibonacci.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gasilva <gasilva@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/09 18:32:27 by gasilva           #+#    #+#             */
/*   Updated: 2026/08/09 18:44:30 by gasilva          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_fibonacci(int index)
{
	int	b;

	if (index == 0)
	{
		return (0);
	}
	else if (index == 1)
	{
		return (1);
	}
	else if (index > 1)
	{
		b = ft_fibonacci(index - 1) + ft_fibonacci(index - 2);
		return (b);
	}
	else
	{
		return (-1);
	}
}
//#include <stdio.h>
/*
int	main(void)
{
	printf("%d\n", ft_fibonacci(24));
	printf("%d\n", ft_fibonacci(7));
	printf("%d\n", ft_fibonacci(-15));
}*/