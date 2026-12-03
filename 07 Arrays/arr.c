// Array basic code written by Anubhav Verma

#include <stdio.h>

int main() {

    // Array banana
    int arr[5];

    // User se 5 values lena
    printf("Enter 5 integers:\n");

    scanf("%d %d %d %d %d",
    &arr[0], &arr[1], &arr[2], &arr[3], &arr[4]);

    // Array ki details print karna
    for(int i = 0; i < 5; i++) {

        // Index print karna
        printf("\nIndex: %d", i);

        // Value print karna
        printf("\nValue: %d", arr[i]);

        // Memory Address print karna
        printf("\nAddress: %p\n", (void*)&arr[i]);
    }

    return 0;
}