#include <stdio.h>

int main()
{

    int tab[] = {4, 3, 7, 8, 9, 5, 1};

    int len = sizeof(tab) / sizeof(tab[0]);
    int tmp;

    for (int j = 0; j < len; j++)
    {
        for (int i = 0; i < len; i++)
        {
            if (tab[i] > tab[i + 1])
            {
                tmp = tab[i];
                tab[i] = tab[i + 1];
                tab[i + 1] = tmp;
            }
        }
    }

    for (int i = 0; i < len; i++)
    {
        printf("%d", tab[i]);
    }

    return 0;
}
