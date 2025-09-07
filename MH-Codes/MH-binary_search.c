#include <stdio.h>

int main()
{
    int n, i, sv, found = 0, BEG, END, MID;

    printf("Enter the number of elements of the array:\n");
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("Searching is not possible\n");
        return 0;
    }

    int A[n];
    printf("Enter %d sorted elements:\n", n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &A[i]);
    }

    printf("Enter your search value:\n");
    scanf("%d", &sv);

    BEG = 0;
    END = n - 1;

    while (BEG <= END)
    {
        MID = (BEG + END) / 2;

        if (A[MID] == sv)
        {
            found = 1;
            break;
        }
        else if (A[MID] > sv)
        {
            END = MID - 1;
        }
        else
        {
            BEG = MID + 1;
        }
    }

    if (found)
        printf("Value Found at index %d\n", MID);
    else
        printf("Value is not Found.\n");

    return 0;
}