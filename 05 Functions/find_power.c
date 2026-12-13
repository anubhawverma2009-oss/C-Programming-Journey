// Find Power of a Numberm Using Function written by Anubhav Verma
#include <stdio.h>
int find_pow(int base,int exp);
int main(){
   int Base,Power;
     printf("Enter Base Value: ");
        scanf("%d",&Base);
     printf("Enter Value of Power: ");
        scanf("%d",&Power);
    int result = find_pow(Base,Power);
    printf("Your Answer: %d",result);

}
int find_pow(int base,int exp){
    int ans = 1;
    for(int i = 1; i <= exp; i++){
     ans *= base;
    }
    return ans;
}