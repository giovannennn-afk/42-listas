/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_fibonacci.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gsulva-s <gsulva-s@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 02:09:45 by anncarol          #+#    #+#             */
/*   Updated: 2026/12/10 03:42:08 by gsulva-s         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_fibonacci(int index)
{
	if (index < 0)
		return (-1);
	if (index <= 1)
		return (index);
	return (ft_fibonacci(index - 1) + ft_fibonacci(index - 2));
}


#include <stdio.h>
int	main(void)
{
	int	i = 0;
	while (i <= 17)
	{
		printf("%d,", ft_fibonacci(i));
		i++;
	}
	return (0);
}

