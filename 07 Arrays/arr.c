//array basic code written by Anubhav Verma
#include <stdio.h>
int main(){
// declaring an array of integers
 int arr[5];
  
 printf("Enter 5 integers:\n");
     scanf("%d %d %d %d %d", &arr[0], &arr[1], &arr[2], &arr[3], &arr[4]);
 printf("You entered: ");
    for(int i = 0; i < 5; i++){
        printf("%d ", arr[i]);
    }

    return 0;
}