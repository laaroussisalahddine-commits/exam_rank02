#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>

int	main(int ac, char **av)
{
	int	number1;
	int	number2;

	if (ac != 4)
	{
		write(1, "\n", 1);
		return (0);
	}
	number1 = atoi(av[1]);
	number2 = atoi(av[3]);
	if (*av[2] == '+')
		printf("%d\n", number1 + number2);
	else if (*av[2] == '-')
		printf("%d\n", number1 - number2);
	else if (*av[2] == '*')
		printf("%d\n", number1 * number2);
	else if (*av[2] == '/')
	{	if (number2 == 0)
			return (1);
		printf("%d\n", number1 / number2);
	}
	else if (*av[2] == '%')
		printf("%d\n", number1 % number2);
	else
		return (1);
	return (0);
}
