#include <stdio.h>

void shift_zero(int a[], int n, int i)
{

    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (a[i] == 0)
            {
                int temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }

        printf("%d ", a[i]);
    }
}

int main()
{
    int n;
    scanf("%d", &n);

    int a[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    shift_zero(a, n, 0);

    return 0;
}