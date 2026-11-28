// input : 4 
// output = 1 * 2 * 3 * 4 *


#include<stdio.h>


#include<stdlib.h>

void display(int iNo )
{

int iCnt = 0;

for (iCnt= 1 ;iCnt<= iNo ; iCnt++)   
{
printf(" %d\t*\t", iCnt );       // printing the sequence horizontally 
}      // for vertical printing use \n * \n 

 printf("\n")  ;             // this helps to take the command line to next new line  

}


int main()
{
    int iValue =0 ;

    printf(" Enter the Frequency :\n");
    scanf("%d",&iValue);

    display(iValue);


    return EXIT_SUCCESS ; 
}

//..../t*/t = %d space * space %d 
// output : 1   *  2  *  3  *  4...... 

//