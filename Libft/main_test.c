#include "libft.h"
#include <stdio.h>
#include <stdlib.h>

int	main(void)
{
	char	*sub;

	sub = ft_substr("tripouille", 0, 42000);
	printf("sub: '%s'\n", sub);
	free(sub);
	return (0);
}
