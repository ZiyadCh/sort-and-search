#include <stdio.h>

int binary(int arr[], int s, int l, int r)
{
    if (l>r)
    {
        return -1;
    }
    

    int moy = l + (r - l) / 2;

    if (arr[moy] == s)
    {
        return moy;
    }
    else if (arr[moy] > s)
    {
        return binary(arr, s, l, moy - 1);
    }
    else if (arr[moy] < s)
    {
        return binary(arr, s, moy + 1, r);
    }

}

int main()
{
    int arr[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int len = sizeof(arr) / sizeof(arr[0]);

    int index = binary(arr, 10, 0, 9);

    printf("%d", index);
    return 0;
}
