#include "libft.h"

char	*ft_strdup(const char *s)
{
	char	*d;
	size_t	i;

	i = ft_strlen(s) + 1;
	d = malloc(i * sizeof(char));
	if (!d)
		return (NULL);
	ft_memcpy(d, s, i);
	return (d);
}
