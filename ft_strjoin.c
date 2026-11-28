#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*d;
	size_t	len1;
	size_t	len2;

	if (!s1 && !s2)
		return (ft_strdup(""));
	if (s1 && !s2)
		return (ft_strdup(s1));
	if (!s1 && s2)
		return (ft_strdup(s2));
	len1 = ft_strlen(s1);
	len2 = ft_strlen(s2);
	d = malloc(sizeof(char) * (len1 + len2 + 1));
	if (!d)
		return (NULL);
	ft_strlcpy(d, s1, len1 + 1);
	ft_strlcat(d, s2, len1 + len2 + 1);
	return (d);
}