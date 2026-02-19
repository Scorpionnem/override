/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   source.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbatty <mbatty@student.42angouleme.fr>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/19 16:12:08 by mbatty            #+#    #+#             */
/*   Updated: 2026/02/19 16:14:49 by mbatty           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>

int	main(void)
{
	int	inpt[4];

	printf("level00 Header\n");
	
	printf("Enter password\n");
	scanf("%d", inpt);

	if (inpt[0] != 5276)
		puts("Invalid Password!\n");
	else
	{
		puts("\nAuthenticated!");
		system("/bin/sh");
	}
	return (inpt[0] != 5276);
}
