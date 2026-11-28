#include  "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	void	*ptr;

	if (nmemb > 0)
	{
		if (SIZE_MAX / nmemb < size)
		return (NULL);
	}
	ptr = (void*)malloc(nmemb *size);
	if (!ptr)
		return (NULL);
	ft_bzero (ptr, nmemb * size);
	return (ptr);
}
