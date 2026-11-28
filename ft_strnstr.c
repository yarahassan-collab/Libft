#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;

	if (!*little)
		return ((char *)big);
	if (!big && !len)
		return (NULL);
	while (*big && len--)
	{
		i = 0;
		while (*(big + i) == *(little + i) && i <= len && *(little + i))
		{
			if (!*(little + i + 1))
				return ((char *)big);
			i++;
		}
		big++;
	}
	return (NULL);
}

