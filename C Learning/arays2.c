
#include <stdio.h>

int main()
{
    int n, f;

    printf("Enter n: \n");
    scanf("%d", &n);

    int A[n], B[n];

    for (f = 0; f < n; f++)
    {
        printf("Enter A[%d]: \n", f);
        scanf("%d", &A[f]);
    }

    B[0] = A[0];

    int i = 1, k = 0;

    while (i < n)
    {
        int j = 0;

        while ((j <= k) && (A[i] != B[j]))
        {
            j++;
        }

        if (j > k)
        {
            k++;
            B[k] = A[i];
        }

        i++;
    }

    int c;

    printf("\nA:\n");

    for (c = 0; c <= k; c++)
    {
        printf("%d\n", B[c]);
    }

    return 0;
}
