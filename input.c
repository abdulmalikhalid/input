#include <unistd.h>

void Er(void)
{
	write (1 , "Error\n" , 6);
}

int cheak(char ch) 
{
	if (ch < '1' || ch > '4')
		return (-1);
	else
		return (0);
}


int input ( char *arg , int nums[16] )
{
	int i = 0;  /*position*/
	int j = 0; 

	if (arg == NULL)
	{        
		Er();
                return (-1);
	}	

	while ( j < 16 )
	{
		char ch = arg[i];
		if (cheak(ch) == -1)
		{
    			Er();
    			return -1;
		}

		nums[j] = ch - '0';

		if (j < 15)
        	{	
            		if (arg[i + 1] != ' ')
            		{
                		Er();
                		return -1;
            		}
			i+=2;
		}
		else
        	{
            		if (arg[i + 1] != '\0')
            		{
                		Er();
                		return -1;
            		}
            		i++;
        	}

        	j++;

	}

	return (0);
}

