#include "libft.h"

static int	ft_get_int_len(long n)
{
	int	len;

	len = 1;
	if (n < 0)
	{
		n = -n;
		len++;
	}
	while (n >= 10)
	{
		n = n / 10;
		len++;
	}
	return (len);
}

char	*ft_itoa(int n)
{
	char	*str;
	int		len;
	long	long_n;

	long_n = n;
	len = ft_get_int_len(long_n);
	str = malloc(sizeof(char) * (len + 1));
	if (str == NULL)
		return (NULL);
	str[len] = '\0';
	if (long_n < 0)
	{
		str[0] = '-';
		long_n = -long_n;
	}
	if (long_n == 0)
		str[0] = '0';
	while (long_n > 0)
	{
		len--;
		str[len] = (long_n % 10) + '0';
		long_n = long_n / 10;
	}
	return (str);
}
