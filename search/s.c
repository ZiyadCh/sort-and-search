#include <stdio.h>
#include <string.h>

int main()
{

    char noms[5][8] = {
        "Charlie",
        "Alice",
        "Eve",
        "Bob",
        "Diana"};
    char tmp[10];

    for (int i = 0; i < 5; i++)
    {
        for (int j = 0; j < 5; j++)
        {
            if (strcmp(noms[j], noms[j + 1]) > 0)
            {
                strcpy(tmp, noms[j]);
                strcpy(noms[j], noms[j + 1]);
                strcpy(noms[j + 1], tmp);
            }
        }
        
    }

    // ooooooooooooooooo
    for (int i = 0; i < 5; i++)
    {
        printf("%s\n", noms[i]);
    }
}