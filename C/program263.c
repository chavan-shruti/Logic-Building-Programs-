//count all capital 
// count all small 
// count all digits 

#include<stdio.h>
#include<stdlib.h>

void countFrequency(char *str)
{
  int iCap = 0 ;
  int iSmall = 0 ;
  int iDigits = 0 ;
  int iSpecial = 0 ;

    while (*str!='\0')
    {
      if( *str>='a'  && *str<='z' )        
         {                                                       
             iSmall++ ;
         }


         else if( *str>='A'  && *str<='Z' )        
         {                                                       
             iCap++ ;
         }
         
         else  if( *str>='0' && *str<='9')
         {                                                       
             iDigits++ ; 
         }

         else 
         {
            iSpecial++;               //tab + special symbol wiil get counted 
         }                            //everything get filterout in above if else 

        
        str++ ;
    }

printf("freq of small letter : %d \n",iSmall);
printf("freq of capital letter : %d \n",iCap);
printf("freq of digits : %d \n",iDigits);   
printf("freq of Special symbol : %d \n",iSpecial);    
 

}


int main()
{
   
    char Arr[100] = {'\0'};
   

    printf("enter string : \n");
    scanf("%[^'\n']s", Arr);

    countFrequency(Arr) ;
    
    return EXIT_SUCCESS ;
}