# define _CRT_SECURE_NO_WARNINGS
# include <stdio.h>
# include <string.h>
# include <stdlib.h>

int main()
{

	int i, j, k=0,count ;
	char* str = (char*)malloc(200 * sizeof(char));
	printf("Enter the string:\n");
	fgets(str, 200, stdin);
	char* result = (char*)malloc((strlen(str)+1) * sizeof(char));
	result[0] = '\0';

	for (i = 0; str[i] != 0; i++)
	{
		count = 0;
		for (j = 0; j < k; j++)
		{
			if (str[i] == result[j])
			{
				count = 1;
				break;
			}
			
			
		}
		if (!count)
		{
			result[k++] = str[i];
		}

	}
	result[k] = '\0';
	printf("The string without duplicate charcters is :\n%s", result);
	free(str);
	free(result);
	return 0;

}