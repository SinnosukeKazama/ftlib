#ifndef FTLIB_ALLOCATE
#define FTLIB_ALLOCATE

#include <stdlib.h>
#include "ftlib_string.h"//for ft_add_char_calloc();

/*
en:element number
*/
void	ft_intcpy(int *dest, int *src, int sn);
int	*ft_int_calloc(int en, int n);
int	*ft_add_int_calloc(int *array, int en, int current_en);
char	*ft_char_calloc(int en, char c);
char	*ft_add_char_calloc(char *s, int en, int current_en);

#endif //FTLIB_ALLOCATE
