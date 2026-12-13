// Find Square of a Numberm Using Function written by Anubhav Verma
#include <stdio.h>
int find_Square(int n);

   int main(){
     int a;
       printf("Enter A Number To Find Square: ");
             scanf("%d",&a);
              int Answer = find_Square(a);
            printf("Square of %d is: %d\n", a, Answer);

        return 0;
   }
int find_Square(int n){
    return n*n;
}