#include "libft.h"
int	strncmp(const char *s1, const char *s2, size_t n)
{
	unsigned char	*p1;
	unsigned char	*p2;

	p1 = (unsigned char *)s1;
	p2 = (unsigned char *)s2;
	while (*p1 && p1 == p2 && n > 0)
	{
		p1++;
		p2++;
		n--;
	}
	if (n > 0 && *p1 != *p2)
	{
		return (*p1 - *p2);
	}
	else if (n <= 0)
	{
		return (0);
	}
}

