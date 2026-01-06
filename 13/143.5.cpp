#include <stdio.h>
#include <string.h>
int main()
{
    char s1[20];
    char s2[20];
    char s3[20];
    const char *ab[] = {"vertebrado", "invertebrado"};
    const char *a[] = {"ave", "mamifero"};
    const char *a_1[] = {"carnivoro", "onivoro"};
    const char *a_2[] = {"onivoro", "herbivoro"};
    const char *a_1_1[] = {"aguia", "pomba"};
    const char *a_2_1[] = {"homem", "vaca"};
    const char *b[] = {"inseto", "anelideo"};
    const char *b_1[] = {"hematofago", "herbivoro"};
    const char *b_2[] = {"hematofago", "onivoro"};
    const char *b_1_1[] = {"pulga", "lagarta"};
    const char *b_2_1[] = {"sanguessuga", "minhoca"};
    fgets(s1, sizeof(s1), stdin);
    s1[strcspn(s1, "\n")] = '\0';
    fgets(s2, sizeof(s2), stdin);
    s2[strcspn(s2, "\n")] = '\0';
    fgets(s3, sizeof(s3), stdin);
    s3[strcspn(s3, "\n")] = '\0';
    for (int i = 0; i <= 1; i++)
    {
        if (strcmp(s1, ab[i]) == 0)
        {
            if (i == 0)
            {
                for (int j = 0; j <= 1; j++)
                {
                    if (strcmp(s2, a[j]) == 0)
                    {
                        if (j == 0)
                        {
                            for (int k = 0; k <= 1; k++)
                            {
                                if (strcmp(s3, a_1[k]) == 0)
                                {
                                    printf("%s\n", a_1_1[k]);
                                    break;
                                }
                            }
                        }else{
                            for (int k = 0; k <= 1; k++)
                            {
                                if (strcmp(s3, a_2[k]) == 0)
                                {
                                    printf("%s\n", a_2_1[k]);
                                    break;
                                }
                            }
                        }
                    break;    
                    }
                    
                }
                
            }
            else
            {
                for (int j = 0; j <= 1; j++)
                {
                    if (strcmp(s2, b[j]) == 0)
                    {
                        if (j == 0)
                        {
                            for (int k = 0; k <= 1; k++)
                            {
                                if (strcmp(s3, b_1[k]) == 0)
                                {
                                    printf("%s\n", b_1_1[k]);
                                    break;
                                }
                            }
                        }else{
                            for (int k = 0; k <= 1; k++)
                            {
                                if (strcmp(s3, b_2[k]) == 0)
                                {
                                    printf("%s\n", b_2_1[k]);
                                    break;
                                }
                            }
                        }
                        break;
                    }
                }
                break;
            }
        }
    }
    return 0;
}
