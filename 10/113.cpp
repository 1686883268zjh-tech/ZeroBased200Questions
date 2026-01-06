#include <stdio.h>
int main()
{
	int n, t;
	while (scanf("%d",&n) != EOF)
	{
		int s[n];
		for (int i = 0; i <= n - 1; i++)
		{
			scanf("%d",&s[i]);
		}
		scanf("%d",&t);
		int temp;
		for (int i = 0; i <= n - 1; i++)
		{
			for (int j = n - 2; j >= i; j--)
			{
				if(s[j] < s[j + 1])
				{
					temp = s[j];
					s[j] = s[j + 1];
					s[j + 1] = temp;
				}
			}
		}
		for (int i = 0; i <= n - 1; i++)
		{
			if(s[i] == t)
			{
				printf("%d\n",i + 1);
				break;
			}
		}
	}
	return 0;
}
