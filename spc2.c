#include <stdio.h>

int main()
{
    int a[10], b, c, d, menu;

    printf("Enter number of elements: ");
    scanf("%d", &b);

    printf("Enter array elements:\n");
    for (int i = 0; i < b; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("1. Insert element\n");
    scanf("%d", &menu);

    if (menu == 1)
    {
        printf("Enter element to insert: ");
        scanf("%d", &c);

        printf("Enter position: ");
        scanf("%d", &d);

        if (d >= 1 && d <= b + 1 && b < 10)
        {
            for (int i = b; i >= d; i--)
            {
                a[i] = a[i - 1];
            }

            a[d - 1] = c;
            b++;

            printf("Updated array:\n");

            for (int i = 0; i < b; i++)
            {
                printf("%d ", a[i]);
            }
        }
        else
        {
            printf("Invalid position or array is full");
        }
    }

    return 0;
}