/* Voting Eligibility Checker Using Ternary operator
written by Anubhav Verma*/
#include <stdio.h>

int main(){
    char Name[20];
    int Age;
    printf("Enter Your Name: ");
    scanf("%19[^\n]",Name);
    printf("Enter Your Age:");
    scanf("%d",&Age);
    (Age >= 18) 
    ? printf("Hey, %s, you are eligible to vote. You are %d years old.\nThank you!!\n",Name,Age)
    : printf("Hey, %s, you are not eligible to vote. You are %d years old.\nThank you!!\n",Name,Age);

    return 0;
}