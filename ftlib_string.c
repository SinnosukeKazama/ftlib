#include "ftlib_string.h"
int	ft_strlen(char *s)
{
	int	i;

	i = -1;
	while (s[++i] != '\0');
	return (i);
}

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_putstr(char	*s)
{
	if (*s == '\0')
		return ;
	else
	{
		ft_putchar(s[0]);
		ft_putstr(&s[1]);
	}
}

int	ft_atoi(char *s)
{
	int	sum;
	int	len;
	int	exp;
	int	lim;
	int	posi;

	sum = 0;
	len = ft_strlen(s);
	exp = 0;
	lim = 0;
	posi = 1;
	if (s[0] == '-')
	{
		lim++;
		posi = -1;
	}
	while (lim < len)
	{
		sum+= ft_power(10, exp) * (s[len - 1] - '0');
		--len;
		++exp;
	}
	return (sum * posi);
}

void	ft_putnum(int n)
{
	long int	ln;

	ln = (long int)n;
	if (ln < 0)
	{
		ln *= -1;
		ft_putchar('-');
	}
	if (ln < 10)
		ft_putchar(ln + '0');
	else
	{
		ft_putnum(ln / 10);
		ft_putnum(ln % 10);
	}
}

void	ft_strcpy(char *dest, char *src)
{
	int	i;

	i = -1;
	while (src[++i] != '\0')
		dest[i] = src[i];
}
