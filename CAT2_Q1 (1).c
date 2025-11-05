/* 
Name:George njaeu
Adm:CT100/G/26242/25
Des:CAT Q1
*/

#include <stdio.h>
int main(){
   int scores[2][4]={
         {65, 92, 84, 72},
         {35, 70, 59, 67}
     };
printf("Elemnts of the array are:\n");
    for(int i=0; i<2; i++){
      for(int k=0; k<4; k++){
       printf("%d",scores[i][k]);
    }
    printf("\n");
  }
return 0;
}