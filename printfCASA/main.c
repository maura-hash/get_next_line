#include "ft_printf.h"
#include <stdio.h>

int main()
{
	char *s = "pene";

	printf("%s", s);
	int count = ft_printf("%s", s);
	ft_printf("%d", count);
	return 0;

}
