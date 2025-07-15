/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/15 09:56:16 by dperez-p          #+#    #+#             */
/*   Updated: 2025/07/15 09:58:25 by dperez-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	main(void)
{
	int		i;
	char	*str;

	i = 0;
	str = "Hello, World!";
	ft_printf("String: %s\n", str);
	ft_printf("Character: %c\n", 'A');
	ft_printf("Integer: %d\n", 42);
	ft_printf("Hexadecimal: %x\n", 255);
	ft_printf("Pointer: %p\n", &i);
	ft_printf("Percentage: %%\n");
	return (0);
}
