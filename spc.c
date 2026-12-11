#include <stdio.h>

int main()
{
    int a[10], b, c, d, i, menu = 0, choice, e, f, option;

    printf("Enter number of elements: ");
    scanf("%d", &b);

    printf("Enter array elements:\n");
    for (int i = 0; i < b; i++)
    {
        scanf("%d", &a[i]);
    }
    while (menu != 4)
    {
        printf("\n1. Insert\n2. Delete\n3. Display\n4. Exit");
        printf("\nEnter choice: ");
        scanf("%d", &menu);
        if (menu == 1)
        {
            printf("\n1. At Begining\n2. At End\n3. At position");
            printf("\nEnter choice");
            scanf("%d",&choice);
            if(choice == 1)
            {
                printf("Enter element to insert at begining");
                scanf("%d",&e);
                for (i=b; i>0; i--)
                {
                    a[i] = a[i -1];
                }
                a[0] = e;
                b++;
            }
            else if(choice == 2)
            {
                printf("Enter element to insert at end");
                scanf("%d",&f);
                a[b] = f;
                b++;
            }
            else if(choice == 3)
            {
                printf("Enter element to insert: ");
                scanf("%d",&c);
                printf("Enter position to insert: ");
                scanf("%d",&d);

                for (i = b; i >= d; i--)
                {
                    a[i] = a[i - 1];
                }
                a[d - 1] = c;
                b++;
            }    
        }
        else if (menu == 2)
        {
            printf("\n1. At Begining\n2. At End\n3. At position");
            printf("Enter choice");
            scanf("%d",&option);   
            if(option == 1)
            {
                for(i=0; i < b - 1; i++)
                {
                    a[i] = a[i + 1];
                }
                b--;
            }
            else if(option == 2)
            {
                b--;
            }
            else if(option ==3)
            {
                printf("Enter position to delete: ");
                scanf("%d", &d);

                for (int i = d - 1; i < b - 1; i++)
                {
                    a[i] = a[i + 1];
                }
                b--;
            }    
        }
        else if(menu == 3)
        {
            printf("Updated array: ");
            for (int i = 0; i < b; i++)
            {
                printf("%d ", a[i]);
            }
            printf("\n");
        }
        if (menu == 1 || menu == 2)
        {
            printf("Updated array: ");
            for (int i = 0; i < b; i++)
            {
                printf("%d ", a[i]);
            }
            printf("\n");
        }
    }
    return 0;
}