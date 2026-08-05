/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is_negative.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gasilva <gasilva@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/27 12:14:58 by gasilva           #+#    #+#             */
/*   Updated: 2026/08/04 12:28:01 by gasilva          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
//#include <stdio.h>

void	ft_is_negative(int a)

{
	if (a >= 0)
	{
		write(1, "P", 1);
	}
	else
	{
		write(1, "N", 1);
	}
}
/* 
int	main(void)
{
	ft_is_negative(42);
	printf("\n");
	ft_is_negative(0);
	printf("\n");
	ft_is_negative(-42);
	printf("\n");
} */
