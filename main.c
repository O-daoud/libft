/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: odaoud <odaoud@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/27 13:53:38 by odaoud            #+#    #+#             */
/*   Updated: 2026/09/27 13:54:00 by odaoud           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>
#include "libft.h"

// دالة مساعدة لطباعة المصفوفة وتحرير الذاكرة
static void	print_and_free(char **result)
{
	int	i;

	if (!result)
	{
		printf("Result is NULL\n\n");
		return ;
	}
	i = 0;
	while (result[i] != NULL)
	{
		printf("  [%d]: \"%s\"\n", i, result[i]);
		free(result[i]); // تحرير كل سلسلة
		i++;
	}
	free(result); // تحرير مصفوفة المؤشرات
	printf("  [%d]: NULL\n\n", i);
}

int	main(void)
{
	char	**res;

	printf("=== Test 1: Normal sentence ===\n");
	res = ft_split("  hello  world  42  amman  ", ' ');
	print_and_free(res);

	/*printf("=== Test 2: Different delimiter ===\n");
	res = ft_split("C,C++,Python,Assembly", ',');
	print_and_free(res);

	printf("=== Test 3: Multiple consecutive delimiters ===\n");
	res = ft_split(":::42:::network::::", ':');
	print_and_free(res);

	printf("=== Test 4: Empty string ===\n");
	res = ft_split("", ' ');
	print_and_free(res);

	printf("=== Test 5: Only delimiters ===\n");
	res = ft_split("     ", ' ');
	print_and_free(res);

	printf("=== Test 6: No delimiters present ===\n");
	res = ft_split("hello", ' ');
	print_and_free(res);

	printf("=== Test 7: NULL string input ===\n");
	res = ft_split(NULL, ' ');
	print_and_free(res);
	*/
	return (0);
}
