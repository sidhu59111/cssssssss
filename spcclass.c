#include <stdio.h>

int main() {
    int arr[100], n, i, search, found = 0;

    printf("Array mein kitne elements dalne hain: ");
    scanf("%d", &n);

    printf("%d numbers enter karein:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Konsa number check karna hai: ");
    scanf("%d", &search);

    for(i = 0; i < n; i++) {
        if(arr[i] == search) {
            found = 1; 
            break;     
        }
    }

    if(found == 1) {
        printf("%d found in array (Position: %d).\n", search, i + 1);
    } else {
        printf("%d not found in array\n", search);
    }

    return 0;
}