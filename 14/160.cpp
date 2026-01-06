#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main()
{
    char A[1000005], B[1000005];
    int is_first = 1;

    while (scanf(" %[^#]#%[^#]#", A, B) != EOF)
    {
        int has_A[26] = {0};
        int has_B[26] = {0};
        int len_A = strlen(A);
        int len_B = strlen(B);
        
        for (int i = 0; i < len_A; i++)
        {
            has_A[A[i] - 'a'] = 1;
        }
        for (int i = 0; i < len_B; i++)
        {
            has_B[B[i] - 'a'] = 1;
        }
        int isSubset = 1;
        for (int i = 0; i <= 25; i++)
        {
            if (has_B[i] <= has_A[i])
            {
                continue;
            }
            else
            {
                if (is_first)
                {
                    printf("No");
                    isSubset = 0;
                    is_first = 0;
                    break;
                }
                else
                {
                    printf("\nNo");
                    isSubset = 0;
                    break;
                }
            }
        }
        if (isSubset)
        {
            if (is_first)
            {
                printf("Yes");
                is_first = 0;
            }
            else
            {
                printf("\nYes");
            }
        }
    }
}
