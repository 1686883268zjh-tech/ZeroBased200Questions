#include <stdio.h>
int main()
{
	int m, n, t, a;
	while (scanf("%d%d", &m, &n) != EOF)
	{
		int s[m][n];
		t = 1;
		a = 0;
		for (int i = 0; i <= m - 1; i++)
		{
			a += 1;
			if (a % 2 != 0)
			{
				for (int j = 0; j <= n - 1; j++)
				{
					s[i][j] = t;
					t += 1;
				}
			}
			else
			{
				for (int j = n - 1; j >= 0; j = j - 1)
				{
					s[i][j] = t;
					t += 1;
				}
			}
		}
		for (int i = 0; i <= m - 1; i++)
		{
			for (int j = 0; j <= n - 1; j++)
			{
				if (j != 0)
				{
					printf(" %2d", s[i][j]);
				}else
				{
					printf("%2d",s[i][0]);
				}
			}
			printf("\n");
		}
	}
	return 0;
}
