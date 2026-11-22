#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int	count_uppercase(char *str)
{
	int		count;
	int		i;

	i = 0;
	count = 0;
	while (str[i])
	{
		if (str[i] >= 'A' && str[i] <= 'Z')
			count++;
		i++;
	}
	return (count);
}

int	ft_strlen(char *str)
{
	int i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

char *new_string(char *av)
{
	char		*new;
	int			i;
	int			j;
	int			count_upper;

	count_upper = count_uppercase(av);
	new = malloc(ft_strlen(av) + count_upper);
	if (!new)
		return (NULL);
	i = 0;
	j = 0;
	while(av[i])
	{
		if (av[i] >= 'A' && av[i] <= 'Z')
			new[j++] = '_';
		new[j] = av[i];
		j++;
		i++;
	}
	new[j] = '\0';
	return (new);
}

int main(int ac, char **av)
{
	char		*new;
	int			i;

	if (ac != 2)
	{
		write(1,"\n", 1);
		return (0);
	}
	new = new_string(av[1]);
	if (!new)
		return (1);
	i = 0;
	while (new[i])
		write(1, &new[i++], 1);
	write (1, "\n", 1);
	return (0);
}