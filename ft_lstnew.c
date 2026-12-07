#include "libft.h"

t_list	*ft_lstnew(void *content)
{
	t_list	*add;

	add = malloc(sizeof(t_list));
	if (add == NULL)
	{
		return (0);
	}
	add -> content = content;
	add -> next = NULL;
	return (add);
}