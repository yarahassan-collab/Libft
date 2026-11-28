#include "libft.h"

int	ft_atoi(const char *str)
{
int	i;
int	sign; 
int	res;

i = 0;
sign = 1;
result = 0;
while (str[i] == 32 || (str[i] >= 9 && str[i] <= 13))
i++;
if (str[i] == '-')
{
	sign = -1;
	i++;
}
else if (str[i] == '+')
	i++;
while (str[i] != '\0' && (str[i] >= '0' && str[i] <= '9'))
{
	res *= 10;
	res += str[i] - '0';
	i++;
}
return (res * sign);
}
