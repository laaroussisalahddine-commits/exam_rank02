#include <unistd.h>

int	main(int argc, char **argv)
{
	int rep;
	int i;

	if(argc == 2)
	{
		i = 0;
		while(argv[1][i])
		{
			if(argv[1][i] >= 'a' && argv[1][i] <= 'z')
				rep = argv[1][i] - 'a' + 1;

			else if(argv[1][i] >= 'A' && argv[1][i] <= 'Z')
				rep = argv[1][i] - 'A' + 1;
			
			while(rep--)
				write(1,&argv[1][i],1);
			i++;
		}
	}
	write(1,"\n",1);
	return(0);
	return (0);
}
