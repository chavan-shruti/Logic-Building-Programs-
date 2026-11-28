#include<stdio.h>
#include<stdlib.h>

void display(int iNo )
{

int iCnt = 0;
for (iCnt= 1 ;iCnt<= iNo ; iCnt++)   
{
printf(" %d \t ", iCnt);
}
 
printf("\n"); 

}


int main()
{
    int iValue =0 ;

    printf(" Enter the Frequency :\n");
    scanf("%d",&iValue);

    display(iValue);


    return EXIT_SUCCESS ; 
}


// /t --> is escape sequence .. its like a tab 

// printf("\n") represents new line command 
// as it is places right after the loop finishes printing the sequence horizontally , it tells the concole to more cursor to next line 