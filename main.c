#include <unistd.h>
#include "ft_printf.h"

int	main(void)
{
	int i;
	char *s;
	
	i = 42;
	s = NULL;

	printf("Dit is printf %p\n", s);
	ft_printf("Dit is mijne %p\n", s);

	return (0);
}lseek