static int	isspace3(char c)
{
	if ((c >= 9 && c <= 13) || (c == ' '))
		return (1);
	return (0);
}

static int	ft_check_ull(unsigned long long nb, int sign)
{
	if (nb > 9223372036854775807ULL && sign == 1)
		return (-1);
	if (nb > 9223372036854775808ULL && sign == -1)
		return (0);
	return (0);
}

int	ft_atoi(const char *nptr)
{
	int					i;
	int					sign;
	unsigned long long	result;

	i = 0;
	sign = 1;
	result = 0;
	while (isspace3(nptr[i]) == 1)
		i++;
	if (nptr[i] == '-' || nptr[i] == '+')
	{
		if (nptr[i] == '-')
			sign = -sign;
		i++;
	}
	while (nptr[i] >= '0' && nptr[i] <= '9')
	{
		result = result * 10 + (nptr[i] - '0');
		if (ft_check_ull(result, sign) == -1 || ft_check_ull(result, sign) == 1)
			return (ft_check_ull(result, sign));
		i++;
	}
	return ((result * sign));
}
