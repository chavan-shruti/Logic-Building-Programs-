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
         
         else          //issue (digit pn ani special symbol doni as digit mhnun count hot ahe )
         {                                                       
             iDigits++ ; 
         }

        
        str++ ;
    }

printf("freq of small letter : %d \n",iSmall);
printf("freq of capital letter : %d \n",iCap);
printf("freq of digits : %d \n",iDigits);    
 

}


int main()
{
   
    char Arr[100] = {'\0'};
   

    printf("enter string : \n");
    scanf("%[^'\n']s", Arr);

    countFrequency(Arr) ;
    
    return EXIT_SUCCESS ;
}
