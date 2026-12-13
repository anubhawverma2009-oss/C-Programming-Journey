/*Switch Statement code to print day of the week based 
on user input written by Anubhav Verma*/

#include <stdio.h>
int main(){
 int day;
 printf("Enter a number (0-6) to get the corresponding day of the week:");
    scanf("%d", &day);
switch(day){
     case 0 : printf("\aSunday\n");
      break;
    case 1 : printf("\aMonday\n");
      break;
    case 2 : printf("\aTuesday\n");
      break;
    case 3 : printf("\aWednesday\n");
      break;
    case 4 : printf("\aThursday\n");
      break;
    case 5 : printf("\aFriday\n");
      break;
    case 6 : printf("\aSaturday\n");
      break;
    default : printf("\a\aWrong Number Input!!!\a\a\n");

}
return 0;
}