#include "ftlib_allocate.h"

void	ft_intcpy(int *dest, int *src, int sn)
{
	int	i;

	i = -1;
	while (++i < sn)
		dest[i] = src[i];
}

/*
機能：element_num(en)分だけメモリ確保する
	値をnで初期化
返り値：メモリ確保済、n初期化済配列array
*/

int	*ft_int_calloc(int en, int n)
{
	int	*p;//結局ここでintが確定する
	int	i;

	p = malloc(sizeof(int) * en);
	if (!p)
		return (NULL);
	i = -1;
	while (++i < en)
		p[i] = n;
	return (p);
}

char	*ft_char_calloc(int en, char c)
{
	char	*p;
	int	i;

	p = malloc(sizeof(char) * en);
	if (!p)
		return (NULL);
	i = -1;
	while (++i < en)
		p[i] = c;
	return (p);
}

/*
機能：現在の要素数current_enの配列arrayに
	”要素数enだけ追加
	”current_enまでの値は保持
	”追加された配列の値は0で初期化
返り値：メモリ確保済、0初期化済配列array
*/
int	*ft_add_int_calloc(int *array, int en, int current_en)
{
	int	*tmp;
	int	i;

	tmp = ft_int_calloc(en + current_en, 0);
	if (!tmp)
		return (NULL);
	ft_intcpy(tmp, array, current_en);
	free(array);
	array = tmp;
	return (array);
}

char	*ft_add_char_calloc(char *s, int en, int current_en)
{
	char	*tmp;

	tmp = ft_char_calloc(en + current_en, '\0');
	if (!tmp)
		return (NULL);
	ft_strcpy(tmp, s);
	free(s);
	s = tmp;
	return (s);
}
/*
int	main(void)
{
	int	*a;
	int	i;
	a = ft_int_calloc(10);
	if (!a)
		return (0);
//for check ft_int_calloc()
	i = -1;
	while (++i < 10)
		printf("%d,", a[i]);
	printf("\n");
//write to a[]
	i = -1;
	while (++i < 10)
		a[i] = i;
//for check ft_addcalloc()
	a = ft_add_int_calloc(a, 10, 10);
	i = -1;
	while (++i < 20)
		printf("%d,", a[i]);
	free(a);
	return (0);
}*/
