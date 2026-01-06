#include <stdio.h>
int main()
{
	int n, t;
	while (scanf("%d", &n) != EOF)
	{
		t = 0;
		int a[n][n];
		for (int i = 0; i <= n - 1; i++)
		{
			for (int j = 0; j <= n - 1; j++)
			{
				scanf("%d", &a[i][j]);
			}
		}
		for (int i = 1; i <= n - 1; i++)
		{
			for (int j = 0; j <= i - 1; j++)
			{
				t += a[i][j];
			}
		}
		if (t == 0)
		{
			printf("YES\n");
		}
		else
		{
			printf("NO\n");
		}
	}
	return 0;
}
