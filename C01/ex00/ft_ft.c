/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ft.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gasilva <gasilva@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/28 10:38:42 by gasilva           #+#    #+#             */
/*   Updated: 2026/08/04 12:47:03 by gasilva          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_ft(int *nbr)

{
	*nbr = 42;
}

/*int	main(void)
{
	int 	nbr = 10;
	
	ft_ft(&nbr);
	if (nbr == 42)
		write(1, "Funcionou! valor agora e 42\n", 29);
	else
		write(1, "Nao funcionou\n", 14);
	return (0);
}*/
