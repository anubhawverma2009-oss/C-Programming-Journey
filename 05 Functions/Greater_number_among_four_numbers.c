// Find the Greatest Number Among Four Numbers using Function written by Anubhav Verma
#include <stdio.h>
int great(int x,int y,int z,int r);
   int main(){
    int a,b,c,d;
       printf("\n---Find the Greatest Number Among Four Numbers---\n");
         printf("\n");
       printf("Enter First value: ");
         scanf("%d",&a);
       printf("Enter Second value: ");
         scanf("%d",&b);
       printf("Enter Third value: ");
         scanf("%d",&c);
       printf("Enter Fourth value: ");
         scanf("%d",&d);

      int Result = great(a,b,c,d);
     printf("Greatest number is: %d\n",Result);
    return 0;  
    }
int great(int x,int y,int z,int r){
    int max = x;
    if(x>max){
        max=x;
    }
    if(y>max){
        max=y;
    }
    if(z>max){
        max=z;
    }
    if(r>max){
        max=r;
    }
    return max;
}