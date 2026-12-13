// Find Cube of a Numberm Using Function written by Anubhav Verma
#include <stdio.h>
int find_cube(int n);
#include <stdio.h>
int main(){
    int a;
     printf("Enter A Number To Find Cube: ");
        scanf("%d",&a);
    int ans = find_cube(a);
     printf("Cube of %d is: %d.",a,ans);

return 0;
}
int find_cube(int n){
    return n*n*n;
}