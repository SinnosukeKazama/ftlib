#include "ftlib_math.h"
int	ft_min(int a, int b)
{
	if (a <= b)
		return (a);
	else
		return (b);
}

int	ft_power(int b, int e)
{
	if (b < 0 || e < 0)//error
		return (0);
	else if(e == 0)
		return (1);
	else
		return (b * ft_power(b, e - 1));
}
