/*
  Input : 4
  Output : A B C D

*/

#include<stdio.h>
#include<stdlib.h>

void pattern(int iNo)
{
   int iCnt = 0;
   char ch = '\0';

   for(iCnt = 1,  ch='a'; iCnt <= iNo; iCnt++,ch++)
   {
      printf("%d\t",iCnt);
      printf("%c\t",ch);

   }

   printf("\n");
}


int main()
{
    int iValue = 0;

    printf("Enter Frequency :\n");
    scanf("%d",&iValue);

    pattern(iValue);

    return 0;
}