static int	ft_is_lowercase(int c)
{
	if (c >= 'a' && c <= 'z')
		return (1);
	return (0);
}

static int	ft_is_uppercase(int c)
{
	if (c >= 'A' && c <= 'Z')
		return (1);
	return (0);
}

int	ft_isalpha(int c)
{
	if (ft_is_lowercase(c) == 1)
		return (1);
	if (ft_is_uppercase(c) == 1)
		return (1);
	return (0);
}
