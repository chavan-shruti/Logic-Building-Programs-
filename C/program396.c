 #include<stdbool.h>
 #include<stdlib.h>
 #include<stdio.h>

 
 bool  CheckPalindrom (int Arr[] ,int iLength)
  {
    int iCnt = 0 ;
    int iStart = 0 ;
    int iEnd = 0 ;
    bool bFlag = false ; //bydefault false  

    // initialisation 
    iStart = Arr[0];
    iEnd = Arr[iLength - 1];
    bFlag = true ;

    while(iStart< iEnd )
    {
      if ((Arr[iStart])!=(Arr[iEnd]))                 // ekda jari not equal bhetla get out of loop, stop iteration  
      {                                               // No need to check futher 
        bFlag = false ;                               // if mul jar baher padlo tr --NOT PALINDROM
        break ;                                        // while mul baher padlo tr -- IT PALIMDROM
      }

        iStart++ ;
        iEnd-- ; 
    }  
  
    return bFlag ; 

  }

       
    

       
int main()
{
    int *ptr = NULL ;
    int iSize = 0 ; 
    int iCnt = 0 ; 
    bool bRet = false ;  

    printf("Enter No.of elements required : \n");
    scanf("%d", &iSize);

    
    ptr = (int *) malloc(sizeof( int )* iSize  ) ;    //DMA  



   printf("Enter the Elements :\n");

   for(iCnt=0 ; iCnt < iSize ; iCnt++)
   {
    scanf(" %d",&ptr[iCnt]);           
   }

   bRet = CheckPalimdrom(ptr , iSize); 


   if (bRet == true )           //function true ala tr if madhe yenr otherwise goes into else 
    {
        printf("Array is palindrom \n ");
    }

    else 
    {
        printf("Array is Not palindrom ");
    }
 
     free(ptr);

    return 0 ;

}

