//#define EXIT_SUCCESS 0 --- internally as asata 
//        EXIT_FAILURE -1 

#include<stdio.h>
#include<stdlib.h>


int addition (
              int ino1,               // first input ,
               int ino2                // second input 
            )


{
   int   iAns= 0;

  iAns= ino1 + ino2;

  return iAns;  // business logic outside of main(), now profram is reusable 

}

int main()
{
int  iValue1 = 0 , iValue2= 0  , iResult = 0   ;      

printf("Enter First Number :\n");        
scanf("%d",&iValue1);

printf("Enter Second Number :\n");
scanf("%d",&iValue2);

 iResult=addition(iValue1, iValue2);            


printf("Result is : %d\n",iResult);


  return EXIT_SUCCESS ;         // better readable coded 
}


// return 0 --> can be replaced by 
