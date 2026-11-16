#include "libft.h"

void	ft_putnbr_fd(int n, int fd)
{
	long	l_n;

	l_n = n;
	if (l_n < 0)
	{
		l_n = -l_n;
		write(fd, "-", 1);
	}
	if (l_n > 9)
		ft_putnbr_fd(l_n / 10, fd);
	ft_putchar_fd((l_n % 10) + 48, fd);
}
