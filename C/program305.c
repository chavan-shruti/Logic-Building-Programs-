 /*
 Array is Homogeneous 
  
*/

//Static Memory Allocation

#include<stdio.h>

int main()
{
    float Arr[4]={0.0f};  
    int iCnt = 0 ;


      
    printf("Enter The Elements of Array :\n");

    for (iCnt=0 ; iCnt<4 ; iCnt++)
    {
        scanf("%f" , &Arr[iCnt]);
    }

  
    printf("Elements of Array are : \n");

        for (iCnt=0 ; iCnt<4 ; iCnt++)
    {
        printf("%f\n",Arr[iCnt]);
    }

   

    return 0 ;
}

//principle of programming language
// creator of creators                                      --Computer SCIENCE books 
// dimisting of computers by achute godbolle