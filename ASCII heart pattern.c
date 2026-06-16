#include<stdio.h>

int main(){
   for(int i=0;i<=6;i++){
      for(int j=0;j<=7;j++){

        if((i==0&&(j==1||j==2||j==5||j==6))||
           (i==1&&(j==0||j==3||j==4||j==7))||
           (i>=2&&i<=4)||
           (i==5&&(j>0&&j<7))||
           (i==6&&(j>1&&j<6)))
             printf("*");

        else
            printf(" ");

      }
        printf("\n");

   }
   return 0;
}
